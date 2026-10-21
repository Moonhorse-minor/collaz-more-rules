#include <iostream>
#include <gmpxx.h>
#include <ctime>
// #include <vector>
// #include <algorithm>

using namespace std;

void rule1(mpz_class *num) {
    if (mpz_even_p((*num).get_mpz_t())) {
        (*num) /= 2;
        //times+=1;
    } else {
        (*num) = (*num) * 3 + 1;
        //times+=1;
    }
}

int main() {
    int begin_time = clock();
    mpz_class aim_num;
    cout << "Test numbers from 1 up to: ";
    cin >> aim_num;
    long long times;
    // vector<mpz_class> valid_nums = {1, 2, 4, 8, 16, 32};
    for (mpz_class i = 1; i <= aim_num; i++) {
        mpz_class num = i;
        //times=0;
        while (num != 1) {
            // if (find(valid_nums.begin(), valid_nums.end(), num) != valid_nums.end()) {
            //     //cout << num << " passed"<<"\n";
            //     break;
            // }
            rule1(&num);
        //     if (mpz_even_p(num.get_mpz_t())) {
        //         num /= 2;
        //         //times+=1;
        //     } else {
        //         num = num * 3 + 1;
        //         //times+=1;
        //     }
        }
        //valid_nums.push_back(i);
        cout << i << " tested"<<"\n";
    }
    int end_time = clock();
    cout<<"all tested"<<endl;
    cout << "Time taken: " << (end_time - begin_time)/1000000.0 << " s" << endl;
    return 0;
}