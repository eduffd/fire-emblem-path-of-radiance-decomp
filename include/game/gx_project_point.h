/* Shared struct types for game/gx_project_point.c. Offsets are facts from
 * the DOL disassembly: the body loads six f32 fields at 0x24/0x2c/0x38/
 * 0x3c/0x4c/0x50 into local proj[1..6] and passes the f32[3][4] matrix at
 * +0xa4 as GXProject's mtx argument; unnamed spans stay padded. */
#ifndef GAME_GX_PROJECT_POINT_H
#define GAME_GX_PROJECT_POINT_H

typedef struct ProjectionView {
    unsigned char pad00[0x24];
    float proj1;             /* +0x24: copied to local proj[1] */
    unsigned char pad28[4];
    float proj2;             /* +0x2c: copied to local proj[2] */
    unsigned char pad30[8];
    float proj3;             /* +0x38: copied to local proj[3] */
    float proj4;             /* +0x3c: copied to local proj[4] */
    unsigned char pad40[0xc];
    float proj5;             /* +0x4c: copied to local proj[5] */
    float proj6;             /* +0x50: copied to local proj[6] */
    unsigned char pad54[0x50];
    float mtx[3][4];         /* +0xa4: GXProject mtx argument (3x4 f32) */
} ProjectionView;

void GXProjectPoint(ProjectionView *arg0, float *arg1, float *arg2);

#endif
