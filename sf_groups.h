#ifndef Z_SF_GROUPS_H
#define Z_SF_GROUPS_H

#include <linux/types.h>

long z_sf_groups_acquire(void __user *arg);
bool z_is_surfaceflinger_caller(void);

#endif /* Z_SF_GROUPS_H */
