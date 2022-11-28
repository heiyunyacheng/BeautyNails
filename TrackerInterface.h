#pragma once
#include <memory>
#include <vector>
class TrackerInterface {
public:
    TrackerInterface() {};
    ~TrackerInterface() {};
    // id, score, x1, y1, x2, y2
    // x1, y1, x2, y2, score, id
    virtual int run(std::vector<std::vector<float>>& dets, std::vector<std::vector<float>>& outs) = 0;

};

#ifdef __cplusplus
extern "C" {
#endif
    TrackerInterface* getTrackerHandle();
    void  deleteTrackerHandle(TrackerInterface* handle);

#ifdef __cplusplus
}
#endif
