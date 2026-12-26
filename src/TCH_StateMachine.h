#ifndef TCH_STATE_MACHINE_H
#define TCH_STATE_MACHINE_H
#include "TCH_Internal_def.h"
#include "TCH_Context.h"
namespace adas{
namespace pnc{
namespace tch{
class TCHStageMachine{
    public: 
    TCHStageMachine(void);
    TCHStage UpdateTCHStage();
    private:
    float MinminumSpd4Drvoff = 0.1;
    float MinminumDist4Drvoff = 0.1;
    float MinminumVehSpd4Cloop = 0.1;
};
    
}   
}
}

#endif