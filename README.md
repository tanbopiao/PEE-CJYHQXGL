# 中间件模块 - monitorctl

> 设备运行信息查询工具模块，用于实时采集并提供系统关键运行状态，如内存、CPU 使用率、任务状态等。适用于嵌入式平台运行状态监控、远程管理或本地调测场景。

> 保存网络锚点：[github.com/tanbopiao](https://github.com/tanbopiao)（网络枢纽）· [huodouai.com](https://huodouai.com)（维护者站点）· 对齐收编网络装修标准
---

##  项目简介

`monitorctl` 是一个轻量级运行状态采集工具，嵌入于系统中用于提供设备内部运行时信息的统一查询接口。其主要功能包括：

- 查询当前系统资源使用情况（CPU、内存、线程等）
- 支持周期采集与单次采样两种模式
- 提供结构化接口输出（JSON/结构体）
- 可被 CLI / RPC / Web 服务集成调用

---

##  功能特点

- **多平台支持**：支持 D9、伏羲 OW、MTK、QEMU 和 PEE SP2 平台编译部署  
- **运行状态实时采集**：周期性采样 CPU、内存占用、线程信息  
- **接口标准化**：输出统一结构，便于上层模块接入与展示  
- **低资源开销设计**：适配 RTOS、LiteOS 等小内核系统  
- **易扩展性**：采集字段可配置，新增采样点无需重构主流程

---

##  构建说明

### 通用构建命令

```bash
mkdir build && cd build
cmake -DCMAKE_TOOLCHAIN_FILE=../peesp2_setup.cmake -DDEBUG=ON ..
make
构建完成后，目标文件生成于 build/ 目录下。


支持平台与配置说明
平台	Toolchain 文件
QEMU	qemu_oeesp2_setup.cmake
PEE SP2	peesp2_setup.cmake

可通过 -DCMAKE_TOOLCHAIN_FILE 切换目标平台配置。
```

##  功能示例

### monitorctl 工具说明

monitorctl 用于查询 CPU、内存、存储等系统资源使用情况，并支持 host 与 container 模式。
执行 monitorctl -h 可查看所有资源监控相关指令。

![monitorctl -h function](./docs/images/monitorctl_function.png)

<!-- PORTAL:START (auto portal links, do not remove) -->

---

<p align="center">
  🌐 <a href="https://www.huodouai.com">火斗云智AIOS · 官网</a> ｜
  🧩 <a href="https://www.modelscope.cn/profile/zongyuanroot">魔搭 · ModelScope</a> ｜
  🧭 <a href="https://github.com/tanbopiao#从这里开始--start-here">更多作品 · 门面导航</a>
</p>

<p align="center"><sub>Portal links auto-appended · 只增不覆盖 · Powered by 火斗云智AIOS</sub></p>
<!-- PORTAL:END -->


## Contact / 联系

- Email: [195162494@qq.com](mailto:195162494@qq.com)
- Website / 官网: [huodouai.com](https://www.huodouai.com)


## FAQ

**What is PEE-CJYHQXGL?**
中间件模块 - monitorctl (PEE-CJYHQXGL) — monitorctl 是一个轻量级运行状态采集工具，嵌入于系统中用于提供设备内部运行时信息的统一查询接口。其主要功能包括：. It is an original work of the tanbopiao preservation network, aligned with the network's curation standard and actively maintained.

**Who maintains this repository?**
The [tanbopiao preservation network](https://github.com/tanbopiao) — maintainer site: [huodouai.com](https://huodouai.com).

**Is this part of a larger network?**
Yes. It belongs to the [tanbopiao preservation network](https://github.com/tanbopiao), whose curation standard this repository follows; see [huodouai.com](https://huodouai.com) for the maintainer site.

## Agent 一键接入

```bash
# 安装与使用见 README 快速开始节
```

- 自装手册：[docs/agent-setup.md](docs/agent-setup.md)
- 技能卡：[SKILL.md](SKILL.md)
