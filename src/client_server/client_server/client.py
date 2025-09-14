import rclpy
from rclpy.node import Node
from rclpy.executors import ExternalShutdownException

from example_interfaces.srv import AddTwoInts

class MinimalClientAsync(Node):

    def __init__(self):
        super().__init__('minimal_client_async')
        self.cli = self.create_client(AddTwoInts, 'add_two_ints')
        
        # Check if the service is available, waiting up to 1 second
        while not self.cli.wait_for_service(timeout_sec=1.0):
            self.get_logger().info('service not available, waiting again...')
        
        # Create a timer to call the request function every second
        timer_period = 1.0  # seconds
        self.timer = self.create_timer(timer_period, self.timer_callback)
        self.i = 0

    def timer_callback(self):
        # Create the request message
        req = AddTwoInts.Request()
        req.a = self.i
        req.b = self.i + 1
        
        # Call the service asynchronously
        self.future = self.cli.call_async(req)
        self.future.add_done_callback(self.response_callback)
        
    def response_callback(self, future):
        try:
            response = future.result()
        except Exception as e:
            self.get_logger().info('Service call failed: %r' % (e,))
        else:
            self.get_logger().info(
                'Result of AddTwoInts: for %d + %d = %d' %
                (response.sum, self.i, self.i + 1))
            self.i += 1

def main(args=None):
    try:
        with rclpy.init(args=args):
            minimal_client = MinimalClientAsync()
            rclpy.spin(minimal_client)
    except (KeyboardInterrupt, ExternalShutdownException):
        pass

if __name__ == '__main__':
    main()