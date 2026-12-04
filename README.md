# zero

Android GKI kernel module (`zero.ko`) — 内核侧仪表框架。

Fork 自 [enenH/enkernel](https://github.com/enenH/enkernel)，按 GPL-2.0 分发（见 [LICENSE](LICENSE)）；上游原作者 DFM。本仓库为二次开发版本：模块名、anon inode 名、内部符号、日志前缀、作者信息均已改名。

## 构建

使用目标 KMI 的 Android 内核构建环境，把 `KERNEL_SRC` 指向其源码树：

```sh
make -j"$(nproc)" KDIR="$KERNEL_SRC"
```

支持的 KMI：`android12-5.10`、`android13-5.15`、`android14-6.1`、`android15-6.6`、`android16-6.12`、`android17-6.18`。

## 发布

每次推送到 `main` 都会由 GitHub Actions 为全部 KMI 构建，校验每个产物的 sha256，然后发布为最新 Release。

产物名为 `dfm-<kmi>.ko.zip`（沿用上游命名，便于加载器按固定前缀下载），压缩包内是 `dfm-<kmi>.ko`，可 `insmod` 后以 `zero` 名称加载。

## 接口

驱动不创建设备节点。用户态触发被 hook 的 syscall，内核态构造 `anon_inode` 文件描述符并直接装入调用进程的 fd 表，名称为 `anon_inode:[zero]`；之后用 `ioctl` 交互，编号与结构体见 `abi.h`。

上游遗留的 `/proc/inte_*` 节点本仓库不再创建也不再清理；`/proc/zero_*` 仅作占位命名。

## 与上游的差异

| 项 | 上游 | 本仓库 |
| --- | --- | --- |
| 模块名 | `dfm` | `zero` |
| anon inode 名 | `[dfm]` | `[zero]` |
| 函数/宏前缀 | `dfm_` / `DFM_` | `z_` / `Z_` |
| 源文件名 | `dfm_hwb.[ch]` | `z_hwb.[ch]` |
| 遗留 proc 清理 | 有 | 已移除 |
| 作者 / 描述 | DFM | Zex / zero kernel module |
| 许可证 | 未附 | GPL-2.0 全文 |

ABI 未改动：`INSTALL_MAGIC1/2`、ioctl 编号、结构体布局与上游一致，因此可以直接配上游 payload 使用。
