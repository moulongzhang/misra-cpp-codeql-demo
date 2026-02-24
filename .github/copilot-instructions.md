# Copilot Instructions — MISRA C++ 2008 Compliance Project

## 重要：出力言語 / IMPORTANT: Output Language

**すべての回答・レビューコメント・提案・説明は必ず日本語で記述すること。**
**All responses, review comments, suggestions, and explanations MUST be written in Japanese (日本語).**

コードそのもの（変数名・コメント等）は英語のままで構わないが、
Copilot からユーザーへの出力はすべて日本語でなければならない。
これはコードレビュー、プルリクエストレビュー、チャットでの回答すべてに適用される。

Code itself (variable names, inline comments, etc.) may remain in English,
but all Copilot output to the user MUST be in Japanese.
This applies to code reviews, pull request reviews, and chat responses.

---

このリポジトリには **MISRA C++ 2008** コーディング規格に準拠すべき C++ コードが含まれている。
MISRA C++ は、安全性が重要なシステム（自動車、航空宇宙、医療機器）で広く使用される
C++ プログラミング言語の開発ガイドラインである。

## プロジェクト概要

- **言語**: C++14
- **ビルドシステム**: CMake
- **規格**: MISRA C++ 2008（クリティカルシステムにおける C++ 言語使用ガイドライン）
- **目的**: このリポジトリのすべての C++ コードは MISRA 準拠レビューの対象である

## コードレビューの優先事項

このリポジトリのコードをレビューする際は、以下を優先すること：

1. **MISRA C++ 2008 ルール違反** — 最優先事項
2. **型安全性と暗黙の型変換** — MISRA は明示的で安全な型処理を強く求めている
3. **制御フローの明確さ** — すべての分岐を明示的に処理すること
4. **リソース管理** — 動的メモリ確保と再帰は制限されている
5. **宣言の衛生** — 1 文につき 1 宣言、未使用変数の禁止
