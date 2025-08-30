#include "rslidar_preprocess.h"


int main(int argc, char** argv)
{
    ros::init(argc, argv, "rslidar_preporcessor");

    RsLidarPreprocess RP;
    ros::spin();

    return 0;
}