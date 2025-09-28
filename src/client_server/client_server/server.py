#!/usr/bin/env python3
# Import the service type that was generated from your .srv file
from custom_interfaces.srv import DataTypes
import rclpy
from rclpy.node import Node
from rclpy.executors import ExternalShutdownException



class NumberServer(Node):
    def __init__(self):
        super().__init__('number_server')
        # Create the service, specifying the service type, the service name, and the callback function
        self.srv = self.create_service(DataTypes, 'number_server', self.average_callback)
        self.get_logger().info('Average Calculator Service is Ready.')

    def average_callback(self, request, response):
        """
        This function is called when a service request is received.
        It processes the request and populates the response.
        """
        self.get_logger().info(f"Received request to average: {request.numbers}")

        # Check for an empty list to prevent division by zero
        if not request.numbers:
            self.get_logger().warn('Received an empty list of numbers.')
            response.average = 0.0
            return response

        # Calculate the average
        total_sum = sum(request.numbers)
        count = len(request.numbers)
        response.average = float(total_sum) / float(count)

        #self.get_logger().info(f"Calculated average: {response.average}\n")
        #print("Sum: ", total_sum, "count: ", count)
        return response

def main(args=None):
    try:
        with rclpy.init(args=args):
            number_server = NumberServer()
            rclpy.spin(number_server)
    except (KeyboardInterrupt, ExternalShutdownException):
        pass

if __name__ == '__main__':
    main()