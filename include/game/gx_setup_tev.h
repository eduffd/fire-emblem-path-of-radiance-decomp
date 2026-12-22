/* GX texture-coordinate / TEV setup helpers, mirroring
 * src/game/8001185C_band.c. Names describe the GX calls in each body:
 * GXSetupTexCoordTev sets TexCoordGen2 plus TEV color/alpha/order,
 * GXSetupTexCoordTevOp sets TexCoordGen2 plus TEV op/order. */
#ifndef GAME_GX_SETUP_TEV_H
#define GAME_GX_SETUP_TEV_H

void GXSetupTexCoordTev(void);
void GXSetupTexCoordTevOp(void);

#endif
