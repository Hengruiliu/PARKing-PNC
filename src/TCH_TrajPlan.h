#ifndef TCH_TrajPlan_H
#define TCH_TrajPlan_H
#include "TCH_Internal_def.h"
#include "TCH_Context.h"
namespace adas{
namespace pnc{
namespace tch{
class TCHTrajPlan{
    public:
    TCHTrajPlan(void);
    TCHOutput UpdateTCHTrajPlan();
};
}
}
}

#endif