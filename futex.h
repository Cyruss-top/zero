/* SPDX-License-Identifier: GPL-2.0-only */
#ifndef Z_FUTEX_H
#define Z_FUTEX_H
#include <linux/types.h>
struct file;
long z_futex_waiters(struct file *owner, void __user *arg);
long z_futex_validate(struct file *owner, void __user *arg);
void z_futex_release(struct file *owner);
long z_capabilities(void __user *arg);
#endif
