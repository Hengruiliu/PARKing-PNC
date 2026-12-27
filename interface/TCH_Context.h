#ifndef TCH_CONTEXT_H
#define TCH_CONTEXT_H
#include "TCH_Internal_def.h"
namespace adas{
namespace pnc{
namespace tch{

class TCHContext{ 
    private:
    TCHContext() = default;
    ~TCHContext() = default;
    TCHContext(const TCHContext &) = delete;
    TCHContext &operator=(const TCHContext &) = delete;

    public:
    static TCHContext &Instance();
    void Reset();
    //输入数据
    const TCHInupt& GetInputData() const;

    //状态机
    void SetCurrentState(TCHStage current_stage);
    const TCHStage &GetCurrentStage() const;

    //输出数据
    void SetOutputData(TCHOutput current_output);
    const TCHOutput& GetOutputData() const;


    private:
    TCHInupt input_data_;
    TCHOutput output_data_;
    TCHStage tch_stage_;

};



}
}
}
#endif