import rclpy
from rclpy.node import Node
from rclpy.executors import ExternalShutdownException

from example_interfaces.srv import AddTwoInts

class MinimalService(Node):

    def __init__(self):
        super().__init__('minimal_service')
        self.srv = self.create_service(AddTwoInts, 'add_two_ints', self.add_two_ints_callback)
        self.get_logger().info('Service is ready and waiting for requests.')

    def add_two_ints_callback(self, request, response):
        # Add the two integers from the request
        response.sum = request.a + request.b
        self.get_logger().info('Incoming request:\na: %d b: %d' % (request.a, request.b))
        
        # Return the response
        return response

def main(args=None):
    try:
        with rclpy.init(args=args):
            minimal_service = MinimalService()
            rclpy.spin(minimal_service)
    except (KeyboardInterrupt, ExternalShutdownException):
        pass

if __name__ == '__main__':
    main()
