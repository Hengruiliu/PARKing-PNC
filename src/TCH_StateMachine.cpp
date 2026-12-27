#include "TCH_StateMachine.h"

namespace adas{
namespace pnc{
namespace tch{
TCHStageMachine::TCHStageMachine(void){
}

TCHStage TCHStageMachine::UpdateTCHStage(){
    const TCHInupt& tch_input = TCHContext::Instance().GetInputData();
    TCHStage cur_stage = TCHContext::Instance().GetCurrentStage();
   
    switch (cur_stage)
    {
    case TCH_Stage_None:
        if(tch_input.CtrlActive == 1)
        {
            cur_stage = TCH_Stage_Stop;
        }
        break;
    case  TCH_Stage_Stop:
        if(tch_input.CtrlActive == 0)
        {
            cur_stage = TCH_Stage_None;
        }
        else if(tch_input.MaxSpdLimit >= MinminumSpd4Drvoff && tch_input.RemainDist >= MinminumDist4Drvoff )
        {
            cur_stage = TCH_Stage_Drivoff;
        }
        break;
    case TCH_Stage_Drivoff:
        if(tch_input.CtrlActive == 0)
        {
            cur_stage = TCH_Stage_None;
        }
        else if(tch_input.VehSpd >= MinminumVehSpd4Cloop)
        {
            cur_stage = TCH_Stage_Closseloop;
        }
        else if(tch_input.MaxSpdLimit < MinminumSpd4Drvoff || tch_input.RemainDist < MinminumDist4Drvoff)
        {
            cur_stage = TCH_Stage_Stop;
        }
        break;
    case TCH_Stage_Closseloop:
    if(tch_input.CtrlActive == 0)
        {
            cur_stage = TCH_Stage_None;
        }
        if(tch_input.VehSpd < MinminumVehSpd4Cloop || tch_input.MaxSpdLimit < MinminumSpd4Drvoff || tch_input.RemainDist < MinminumDist4Drvoff)
        {
            cur_stage = TCH_Stage_Stop;
        }
    
    default:
        break;
    }
    TCHOutput tch_output{};
    tch_output.tch_stage = cur_stage;
    TCHContext::Instance().SetOutputData(tch_output);
    TCHContext::Instance().SetCurrentState(cur_stage);
    return cur_stage;
}

}    
}
}