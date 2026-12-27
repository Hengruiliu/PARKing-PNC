#include "TCH_Context.h"
namespace adas{
namespace pnc{
namespace tch{

void TCHContext::Reset()
{
    tch_stage_ = TCH_Stage_None;
}
TCHContext &TCHContext::Instance(){
    static TCHContext instance;
    return instance;
}
const TCHInupt& TCHContext::GetInputData() const {
    return input_data_;
}

void TCHContext::SetCurrentState(TCHStage current_stage)
{
    tch_stage_ = current_stage;
}
const TCHStage &TCHContext::GetCurrentStage() const {return tch_stage_;}

void TCHContext::SetOutputData(TCHOutput current_output)
{
    output_data_ = current_output;

}

const TCHOutput& TCHContext::GetOutputData() const {
    return output_data_;
}
} 
}
}