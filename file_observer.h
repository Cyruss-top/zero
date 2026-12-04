/* SPDX-License-Identifier: GPL-2.0-only */
#ifndef Z_FILE_OBSERVER_H
#define Z_FILE_OBSERVER_H

#include <linux/types.h>

struct file;
long z_file_observer_open(struct file *owner, void __user *arg);

#endif
