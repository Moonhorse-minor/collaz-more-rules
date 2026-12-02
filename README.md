compile: g++ parse_steps.cpp -o parse_steps.out  -lgmp -lgmpxx -O3

# rule 1
## odd -> *3+1
## even -> /2

### 8 -> 4 -> 1


# rule2
## odd -> *3-1
## even -> /2

### 5 14 7
### 9 26 13 38 19 56 28 14 7 5
### 10 5 14 7
### 13 38 19 56 28 14 7 5

# rule3
## odd -> *3-2
## 4n -> /4

# rule4
## square -> root
## else -> +1

# rule5
## 11n -> root -> round
## else even -> /2
## else odd -> *3-1
## aim -> 3

# run:
cd src
# build:
cd src
mkdir build
cd build
cmake ..
make
ls
choose which program you want to run