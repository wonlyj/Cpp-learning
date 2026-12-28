# Cpp-learning

个人 C++ 算法学习仓库。目标是通过实际编写和调试代码完成 **LeetCode Hot 100**，在练习中夯实数据结构与算法基础，并用 Git 管理、备份学习过程中的代码与笔记。

> **当前状态**：处于起步阶段，正在复习 C++ 基础语法与 STL。仓库中尚无系统归档的 Hot 100 题解，后续会按题型逐步补充。

## 当前进度

- **C++ 基础与 STL**：进行中。`firstweek.cpp` 保存了第一周的练习片段，涉及 `vector`、`string`、`pair` 排序、`map`、`unordered_map`、`unordered_set`、引用与指针等内容。大部分代码目前以注释形式保留，`main` 函数只返回 `0`，因此直接运行暂无输出。
- **Hot 100 题解**：尚未开始系统整理。`secondweek.cpp` 为后续学习预留，目前是空文件。

## 项目结构

```text
Cpp-learning/
├── .vscode/                  # VS Code 构建与 C/C++ 插件配置
│   ├── c_cpp_properties.json
│   ├── settings.json
│   └── tasks.json
├── .gitignore                # 忽略编译产物和构建目录
├── README.md                 # 项目说明
├── firstweek.cpp             # 第一周：C++ 基础语法与 STL 练习草稿
└── secondweek.cpp            # 后续练习（占位）
```

## 本地构建与运行

项目按 **Windows + MinGW-w64 GCC + C++17** 配置，源码使用了 GCC 提供的 `<bits/stdc++.h>`，建议使用 MinGW-w64 的 `g++` 编译。当前配置已在 MinGW-w64 g++ 16.2.0 下验证 `firstweek.cpp` 可编译、可运行。

在项目根目录打开 PowerShell：

```powershell
g++ -std=c++17 -Wall -Wextra -O2 firstweek.cpp -o firstweek
.\firstweek.exe
```

使用 VS Code 时，可按 `Ctrl+Shift+B` 执行默认构建任务。

> `.vscode` 中的编译器路径和头文件路径按本机环境 `D:\mingw64` 编写。如果安装位置或 GCC 版本不同，请相应调整 `.vscode/tasks.json`、`.vscode/settings.json` 和 `.vscode/c_cpp_properties.json`。

## 学习路线

计划按照 LeetCode Hot 100 的题型分类逐步推进，并在仓库中持续更新：

- [ ] 哈希
- [ ] 双指针
- [ ] 滑动窗口
- [ ] 子串
- [ ] 普通数组
- [ ] 矩阵
- [ ] 链表
- [ ] 二叉树
- [ ] 图论
- [ ] 回溯
- [ ] 二分查找
- [ ] 栈
- [ ] 堆
- [ ] 贪心
- [ ] 动态规划
- [ ] 多维动态规划
- [ ] 技巧

每完成一道题，计划整理核心思路、时间与空间复杂度以及可运行的 C++ 实现，方便日后复习。

## 仓库地址

<https://github.com/wonlyj/Cpp-learning>
