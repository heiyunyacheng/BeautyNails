#pragma once
#include <opencv2/opencv.hpp>

class SegmentPostInterface {
public:
    SegmentPostInterface() {}
    ~SegmentPostInterface() {}
    virtual void init() = 0;
    virtual void destroy() = 0;
    virtual int run(cv::Mat& mask, cv::Point2f x1y1) = 0;
    virtual int ret_contour(cv::Mat& contour) = 0;
};


#ifdef __cplusplus
extern "C" {
#endif
    SegmentPostInterface* getSegmentPostHandle(float a, int b, int c, float scale);
    void  deleteSegmentPostHandle(SegmentPostInterface* handle);

#ifdef __cplusplus
}
#endif
