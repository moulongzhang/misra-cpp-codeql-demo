# MISRA C++ 2008 CodeQL デモプロジェクト

## プロジェクト概要

このプロジェクトは、**MISRA C++ 2008** 規格違反を **GitHub CodeQL** を使用して自動的に検知するためのデモプロジェクトです。

MISRA C++ は、自動車や医療機器などの安全性が重要なシステムに適用される、C++ のための規格です。CodeQL を活用することで、コード分析を自動化し、ポリシー違反を早期に発見できます。

## 含まれるMISRAルール違反

このプロジェクトには、以下のカテゴリに分類された MISRA C++ ルール違反の例が含まれています。

### 制御フロー (Control Flow)

| ルール | 説明 |
|--------|------|
| Rule 0-1-1 | すべての関数にreturn文が必須 |
| Rule 6-4-2 | 制御フロー内での複雑な条件分岐の制限 |
| Rule 6-4-6 | for ループに break/continue の使用制限 |
| Rule 6-6-5 | goto ステートメントの禁止 |
| Rule 6-2-1 | switch 文で default ケースの必須化 |

### 型変換 (Type Conversion)

| ルール | 説明 |
|--------|------|
| Rule 5-0-3 | 符号付き/符号なし型間の明示的なキャスト |
| Rule 5-0-4 | 異なるサイズの整数型間のキャスト制御 |
| Rule 5-0-5 | ポインタ型と整数型の変換禁止 |
| Rule 5-0-6 | C スタイルキャストの禁止 |
| Rule 2-13-2 | オクタル定数の禁止 |

### 宣言 (Declarations)

| ルール | 説明 |
|--------|------|
| Rule 0-1-3 | すべての変数は明示的に初期化される必要 |
| Rule 0-1-6 | 関数の戻り値は使用されるべき |
| Rule 8-0-1 | 変数は必要な場所でのみ宣言 |
| Rule 3-1-2 | すべての関数は prototype で宣言 |
| Rule 8-5-1 | 配列の初期化時にサイズを明示 |

### メモリ・リソース (Memory/Resources)

| ルール | 説明 |
|--------|------|
| Rule 18-4-1 | new/delete の使用制限 |
| Rule 7-5-4 | 配列の new には delete[] を使用 |
| Rule 9-3-1 | すべてのメンバー変数は初期化 |

## セットアップ方法

### 1. リポジトリの準備

```bash
# リポジトリをクローン
git clone <repository-url>
cd misra-cpp-codeql-demo
```

### 2. GitHub Code Scanning の有効化

1. GitHub 上のリポジトリで **Settings** タブを開く
2. **Security & analysis** または **Code security** セクションを確認
3. **Code scanning** が有効になっていることを確認
4. デフォルトの CodeQL ワークフローが有効になっていることを確認

### 3. 自動分析の実行

```bash
# コードを変更して push
git add .
git commit -m "Your changes"
git push origin main
```

push すると自動的に GitHub Actions 上で CodeQL 分析が実行されます。

### 4. アラート確認

1. GitHub リポジトリの **Security** タブをクリック
2. 左側メニューから **Code scanning alerts** を選択
3. 検出された MISRA C++ 違反が表示されます

## ローカルビルド方法

### 前提条件

- CMake 3.10 以上
- C++11 対応のコンパイラ (GCC, Clang など)

### ビルド手順

```bash
# ビルドディレクトリを作成
mkdir build
cd build

# CMake を実行してビルドファイルを生成
cmake ..

# プロジェクトをビルド
make

# または、より詳細なビルド情報を表示
cmake --build . --verbose
```

### 実行

```bash
# ビルドされた実行ファイルを実行
./misra_demo
```

## 参考リンク

- **GitHub CodeQL コーディング規格**: https://github.com/github/codeql-coding-standards
- **GitHub Code Scanning ドキュメント**: https://docs.github.com/en/code-security/code-scanning
- **MISRA C++ 2008 公式ガイドライン**: https://www.misra.org.uk/

## ライセンス

このプロジェクトは MIT ライセンスの下で公開されています。

---

**注**: このプロジェクトはデモンストレーション目的です。本番環境での使用前に、プロジェクトの要件に合わせてカスタマイズしてください。
