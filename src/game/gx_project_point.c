#include "game/gx_project_point.h"

extern float lbl_80369108;
extern ProjectionView* fn_80068548(void);
extern void GXGetViewportv(void* arg0);
extern void GXProject(void* arg0, void* arg1, void* arg2, float arg3, float arg4,
                      float arg5, float* arg6, float* arg7, float* arg8);

void GXProjectPoint(ProjectionView* arg0, float* arg1, float* arg2) {
    float proj[7];
    float vp[6];

    if (arg0 == 0) {
        arg0 = fn_80068548();
    }
    proj[0] = lbl_80369108;
    proj[1] = arg0->proj1;
    proj[2] = arg0->proj2;
    proj[3] = arg0->proj3;
    proj[4] = arg0->proj4;
    proj[5] = arg0->proj5;
    proj[6] = arg0->proj6;
    GXGetViewportv(vp);
    GXProject(arg0->mtx, proj, vp, arg1[0], arg1[1], arg1[2],
              arg2, arg2 + 1, arg2 + 2);
}
