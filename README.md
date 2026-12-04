# zero

Android GKI kernel module (`zero.ko`) — 内核侧仪表框架。

Fork 自 [enenH/enkernel](https://github.com/enenH/enkernel)，按 GPL-2.0 分发；上游原作者 DFM。本仓库为二次开发版本，模块名、控制节点、日志前缀已改名。

## 构建

使用目标 KMI 的 Android 内核构建环境，把 `KERNEL_SRC` 指向其源码树：

```sh
make -j"$(nproc)" KDIR="$KERNEL_SRC"
```

支持的 KMI：`android12-5.10`、`android13-5.15`、`android14-6.1`、`android15-6.6`、`android16-6.12`、`android17-6.18`。

## 接口

驱动不创建设备节点。用户态触发被 hook 的 syscall，内核态构造 `anon_inode` 文件描述符并直接装入调用进程的 fd 表；之后用 `ioctl` 交互，编号见 `abi.h`。

`/proc/zero_ko`、`/proc/zero_systbl`、`/proc/zero_status` 为遗留节点，仅用于清理。

## 与上游的差异

| 项 | 上游 | 本仓库 |
| --- | --- | --- |
| 模块名 | `dfm` | `zero` |
| anon inode 名 | `[dfm]` | `[zero]` |
| 遗留 proc 节点 | `/proc/inte_*` | `/proc/zero_*` |
| 作者 / 描述 | DFM | Zex / zero kernel module |
