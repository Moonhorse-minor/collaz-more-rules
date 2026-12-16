<h3> compile an individual file:</h3> <h6><ul>g++ parse_steps.cpp -o filename.out  -lgmp -lgmpxx -O3</ul></h6>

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
### aim -> 5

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

# build:
<ul> cd src</ul>
<ul> rm -rf build </ul>
<ul> mkdir build</ul>
<ul> cd build</ul>
<ul> cmake ..</ul>
<ul> make</ul>
<ul> ls</ul>

# run:
### cd src
<p> choose which program you want to run</p>
