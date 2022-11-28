#pragma once

#include <opencv2/opencv.hpp>
#include <opencv2/core.hpp>


class AssignerInterface {
public:
    AssignerInterface() {}
    ~AssignerInterface() {}
    virtual int init() = 0;
    virtual int destroy() = 0;

    // x1y1x2y2clsconf
    virtual int run(int nail_num, cv::Mat& box) = 0;
};

#ifdef __cplusplus
extern "C" {
#endif
    AssignerInterface* getAssignerHandle();
    void  deleteAssignerHandle(AssignerInterface* handle);

#ifdef __cplusplus
}
#endif
