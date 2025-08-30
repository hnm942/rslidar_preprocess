#ifndef RSLIDAR_PREPROCESS_H
#define RSLIDAR_PREPROCESS_H


#include "ros/ros.h"
#include "sensor_msgs/PointCloud2.h"

#include <pcl_conversions/pcl_conversions.h>
#include <pcl/point_cloud.h>
#include <pcl/point_types.h>
#include <pcl/filters/voxel_grid.h>
#include <pcl/io/pcd_io.h>


namespace rslidar_ros {
    struct EIGEN_ALIGN16 Point {
        PCL_ADD_POINT4D;
        float intensity;
        EIGEN_MAKE_ALIGNED_OPERATOR_NEW
    };
  }  // namespace rslidar_ros
POINT_CLOUD_REGISTER_POINT_STRUCT(rslidar_ros::Point,
    (float, x, x)
    (float, y, y)
    (float, z, z)
    (float, intensity, intensity)
)
  

class RsLidarPreprocess
{
    public:
        ros::NodeHandle nh;
        ros::Subscriber subCloud;
        ros::Publisher pubCloud;

        sensor_msgs::PointCloud2 currentCloudMsg;

    public:
        RsLidarPreprocess();
        ~RsLidarPreprocess();
        // Init class 
        void initParams();
        void initRosParams();
        void allocateMemory();
        void initSubscribers();
        void initPublishers();
        void initServices();

        void cloudHandle(const sensor_msgs::PointCloud2ConstPtr& msg);
};

#endif