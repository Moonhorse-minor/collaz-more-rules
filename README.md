<h3> compile an individual file:</h3> <h6><ul>g++ parse_steps.cpp -o filename.out  -lgmp -lgmpxx -O3</ul></h6>

# programs
## collaz_original_step_counting_maxupdate
記錄執行過程中步數最多的數字，並在每次更新最大值時輸出結果。

## collaz_original_step_counting_to_1000steps
計算指定數字的軌跡，並在到達 1 或執行到 1000 步時停止。

## collaz_original_step_counting
計算並記錄一個數字依照規則 1（odd → 3n+1、even → n/2）產生的完整軌跡與總步數。

## collaz_original
使用規則 1 重複計算數字，直到到達目標 1 為止。

## collaz_repeat_stop
偵測軌跡是否進入重複循環，並在偵測到重複或到達指定停止條件時結束。

## parse_steps
解析並統計既有的步數計算結果，以單獨檔案形式編譯執行。

# rule 1
## odd -> *3+1
## even -> /2
### 4 -> 2 -> 1 -> 4 ...
### aim -> 1

# rule2
## odd -> *3-1
## even -> /2
### 5 14 7
### 9 26 13 38 19 56 28 14 7 5
### 10 5 14 7
### 13 38 19 56 28 14 7 5
### 5 -> 14 -> 7 -> 5 ...
### aim -> 1, 5

# rule3
## 4n -> /4
## oth -> *3-2
## when it comes to 5, it keeps calculating for a long time
## aim -> 1, 2, 3 的組合可以算，其他的目前未找到結果

# rule4
## square -> root
## else -> +1
## aim -> 1, 2, 3

# rule5
## 11n -> root -> round
## else even -> /2
## else odd -> *3-1
## aim -> 3

# rule6
## 2n -> /2
## 3n -> *3 -1
## 5n -> /5
## else -> *3 +1
## aim -> 1, 121
# build:
cd src
rm -rf build
mkdir build
cd build
cmake ..
make
ls

# run:
### cd src
<p> choose which program you want to run</p>
