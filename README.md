# CSES 解題紀錄

這裡整理我在 C++17 下的 CSES Problem Set 解題程式。部分題目同時保留 AC / WA 嘗試版，方便回顧思路。

## 編譯與執行
- 單檔編譯：`g++ -std=c++17 -O2 -pipe <檔名>.cpp -o app`
- 執行並測試：`./app < input.txt > output.txt`
- 需要自訂輸入可直接在終端輸入，`Ctrl+D` 結束輸入。

## 目前檔案命名
- `Intro_*`、`Sort_*`、`DP_*`、`Graph_*` 等前綴對應章節分類。
- `*_AC` 表示已通過官方測資，無尾碼者為進行中的解。

## 專案管理
- `.gitignore` 已排除常見的編譯產物與暫存檔（`*.out`, `*.o`, `build/`, `.vscode/` 等）。
- 若需要新增題目，可直接在此目錄新增 `.cpp` 檔，依上方命名慣例管理。

## 推到 GitHub 的步驟
1. `git init`
2. `git add .`
3. `git commit -m "Add CSES solutions"`
4. `git branch -M main`
5. `git remote add origin git@github.com:<你的帳號>/CSES.git`
6. `git push -u origin main`

> 若要加上授權，常見選項有 MIT 或 Apache-2.0，可再新增 `LICENSE` 檔案。
