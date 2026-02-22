# Copilot Instructions — MISRA C++ 2008 Compliance Project

## Language

- **回答は必ず日本語で返すこと。** コードコメントやコード自体は英語のままで構わないが、ユーザーへの説明・レビューコメント・提案などはすべて日本語で記述する。

This repository contains C++ code that must comply with the **MISRA C++ 2008** coding standard.
MISRA C++ is a set of software development guidelines for the C++ programming language,
widely used in safety-critical and embedded systems (automotive, aerospace, medical devices).

## Project Context

- **Language**: C++14
- **Build System**: CMake
- **Standard**: MISRA C++ 2008 (Guidelines for the use of the C++ language in critical systems)
- **Purpose**: All C++ code in this repository is subject to MISRA compliance review

## Code Review Priorities

When reviewing code in this repository, prioritize:

1. **MISRA C++ 2008 rule violations** — This is the primary concern
2. **Type safety and implicit conversions** — MISRA places strong emphasis on explicit, safe type handling
3. **Control flow clarity** — Every branch must be explicitly handled
4. **Resource management** — Dynamic allocation and recursion are restricted
5. **Declaration hygiene** — One declaration per statement, no unused variables
