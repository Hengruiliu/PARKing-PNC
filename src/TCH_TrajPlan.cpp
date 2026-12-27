#include "TCH_TrajPlan.h"

namespace adas{
namespace pnc{
namespace tch{ 
    TCHTrajPlan::TCHTrajPlan(void){
    }

    TCHOutput TCHTrajPlan::UpdateTCHTrajPlan(){
        const TCHInupt& tch_input = TCHContext::Instance().GetInputData();
        TCHStage cur_stage = TCHContext::Instance().GetCurrentStage();
        TCHOutput output;
        output.tch_stage = cur_stage;
        switch (cur_stage)
        {
        case TCH_Stage_Stop:
            output.Axtar = -0.3;
            output.Vxtar = 0.0;
            break;
        case TCH_Stage_Drivoff:
            output.Axtar = 0.3;
            output.Vxtar = 0.3;
            break;
        case TCH_Stage_None:
            output.Axtar = 0.0;
            output.Vxtar = 0.0;
            break;
        case TCH_Stage_Closseloop:
            output.Axtar = 0.3;
            output.Vxtar = 0.3;
            break;

        }
 
        return output;

    }





}
}
}