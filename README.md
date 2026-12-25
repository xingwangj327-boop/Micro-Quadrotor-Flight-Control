# Micro-Quadrotor-Flight-Control

[![License: MITNC-1.1](https://img.shields.io/badge/License-MITNC--1.1-red.svg)](LICENSE)

## 原始项目

本项目基于 MiniFly 原始飞控工程开展 IAR 工程迁移及嵌入式飞控技术学习。

原始仓库：[pilotliuhx/minifly](https://github.com/pilotliuhx/minifly)

## 许可证

本仓库采用 [MITNC-1.1（MIT + No Capture License）](LICENSE) 作为仓库级许可证，适用于本仓库维护者有权授权的内容。第三方代码、文档及其他材料仍遵循其各自的原有授权条款，详见 [NOTICE](NOTICE)。

## 更新记录

- 20261206：创建IAR工程，开始将keil工程迁移到IAR上
- 20261207：修复家用电脑 IAR License 问题，修复头文件引用问题，修复 Preprocessor Symbols 问题。
  - 头文件引用整理由 Codex 完成。该工作主要是重复核对目录和调整引用路径，人工逐项处理的价值较低、效率也较低，因此交由 Codex 完成。
- 20261208：
  - 01：回退部分组件相对路径，改用include path
  - 02：手动配置include path，修复vs code环境问题
  - 回退操作和修复vs code环境问题由codex完成，这两个部分不是本次学习重点
- 20261210：修复IAR编译错误问题，修复VS  Code阅读时，无法正确识别IAR宏问题
  - 修复vs code阅读问题，由codex解决，修复keil迁移到IAR汇编问题，由Gemini解决
  - keil 汇编迁移到 IAR 同功能函数由 codex 和 Gemini 完成
- 20261214:修改 icf 文件和 system_stm32f4xx.c 文件，完成从 keil 到 IAR 的工程迁移
  - 本次修改在 ChatGPT 和 Gemini 的指导与讲解下完成。
