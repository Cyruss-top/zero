/* SPDX-License-Identifier: GPL-2.0-only */
#ifndef Z_SF_AVC_H
#define Z_SF_AVC_H

#include <linux/types.h>

int z_sf_avc_init(void);
void z_sf_avc_exit(void);
bool z_sf_avc_ready(void);

#endif /* Z_SF_AVC_H */
