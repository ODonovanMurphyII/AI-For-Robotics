from custom_interfaces.srv import DataTypes
import rclpy
from rclpy.executors import ExternalShutdownException
from rclpy.node import Node
class NumberClient (Node):
    def __init__(self):
        super().__init__('number_client')
        self.cli = self.create_client(DataTypes, 'number_server')
        while not self.cli.wait_for_service(timeout_sec = 1.0):
            self.get_logger().info('Server Unavailable')
        self.req = DataTypes.Request()

    def send_request(self, numbers):
        self.req.numbers = numbers
        return self.cli.call_async(self.req)
    
def main(args=None):
    try:
        with rclpy.init(args=args):
            number_client = NumberClient()
            future = number_client.send_request([10, 0, 5, -20, 13, 7, -9, -6])
            rclpy.spin_until_future_complete(number_client, future)
            responce = future.result()
            number_client.get_logger().info(f"The average is: {responce.average}")
    except  (KeyboardInterrupt, ExternalShutdownException):
        pass

if __name__ == '__main__':
    main()