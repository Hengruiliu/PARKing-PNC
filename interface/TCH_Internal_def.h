#ifndef TCH_INTERNAL_DEF_H
#define TCH_INTERNAL_DEF_H
#include <cstdint>
using namespace std;
namespace adas{
namespace pnc{
namespace tch{
    /*数据接收*/
    /*输入*/
    struct TCHInupt{
        uint8_t CtrlActive;
        float VehSpd;
        float MaxSpdLimit;
        float RemainDist;
    };
    enum TCHStage{
        TCH_Stage_None = 0,
        TCH_Stage_Drivoff,
        TCH_Stage_Stop,
        TCH_Stage_Closseloop,
    };
    struct TCHOutput{
        float Axtar;
        float Vxtar;
        TCHStage tch_stage;
    };
}
}
}




#endif