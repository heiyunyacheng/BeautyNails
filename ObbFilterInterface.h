#pragma once 
#include <opencv2/core.hpp>
class ObbFilterInterface {
public:
    ObbFilterInterface() {}
    ~ObbFilterInterface() {}

    virtual int run(int nail_num, cv::Mat& box) = 0;
};


#ifdef __cplusplus
extern "C" {
#endif
    ObbFilterInterface* getObbFilterHandle();
#ifdef __cplusplus
}
#endif