#ifndef Z_HWB_H
#define Z_HWB_H

#include <linux/types.h>

struct file;

long z_hwb_info(void __user *arg);
long z_hwb_slots(void __user *arg);
long z_hwb_set(struct file *owner, void __user *arg);
long z_hwb_read(void __user *arg);
long z_hwb_clear(void);
void z_hwb_release_owner(struct file *owner);
void z_hwb_exit(void);

#endif /* Z_HWB_H */
