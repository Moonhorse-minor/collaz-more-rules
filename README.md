compile: g++ parse_steps.cpp -o parse_steps.out  -lgmp -lgmpxx -O3

# rule 1
## odd -> *3+1
## even -> /2
# rule2
## not 4n  -> *5+1
## 4n -> /4







# 反推 Collatz 二元樹
## 每個節點 n 的左子節點是 2n
## 若 n > 1 且 n 除以 6 餘 4，右子節點是 (n-1)/3；否則沒有右子節點
## 程式從 1 開始，逐層輸出每個節點的子節點
