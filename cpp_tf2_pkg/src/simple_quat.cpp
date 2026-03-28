#include "rclcpp/rclcpp.hpp"
#include <tf2/LinearMath/Quaternion.h>

class QuaternionNode : public rclcpp::Node
{
public:
  QuaternionNode()
  : Node("quaternion_node")
  {
    tf2::Quaternion q;
    q.setRPY(0.0, 0.0, 0.0);
    RCLCPP_INFO(this->get_logger(),"%f %f %f %f", q.x(), q.y(), q.z(), q.w());
  }
};

int main(int argc, char * argv[])
{
  rclcpp::init(argc, argv);
  rclcpp::spin(std::make_shared<QuaternionNode>());
  rclcpp::shutdown();
  return 0;
}
