#ifndef Z_FILE_IO_H
#define Z_FILE_IO_H

#include <linux/types.h>

int z_file_io_init(void);
void z_file_io_exit(void);

long z_file_read(void __user *arg);
long z_file_write(void __user *arg);

#endif /* Z_FILE_IO_H */
