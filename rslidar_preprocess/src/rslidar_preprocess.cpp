#include "rslidar_preprocess.h"

RsLidarPreprocess::RsLidarPreprocess():nh("")
{

}

RsLidarPreprocess::~RsLidarPreprocess()
{

}

void RsLidarPreprocess::initParams()
{

}

void RsLidarPreprocess::initRosParams()
{

}

void RsLidarPreprocess::allocateMemory()
{

}

void RsLidarPreprocess::initSubscribers()
{
    subCloud = nh.subscribe<sensor_msgs::PointCloud2>("/rslidar_points",  5,  &RsLidarPreprocess::cloudHandle, this, ros::TransportHints().tcpNoDelay());
}

void RsLidarPreprocess::initPublishers()
{
    pubCloud = nh.advertise<sensor_msgs::PointCloud2>("/rslidar_points_ring", 5);
}

void RsLidarPreprocess::initServices()
{
    
}


void RsLidarPreprocess::cloudHandle(const sensor_msgs::PointCloud2ConstPtr& msg)
{
    std::cout << "[Cloud Handle] received message." <<std::endl;
}
