#include <iostream>
#include <gmpxx.h>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    mpz_class aim_num;
    cout << "Test numbers from 1 up to: ";
    cin >> aim_num;
    long long times;
    vector<mpz_class> valid_nums = {1, 2, 4};
    for (mpz_class i = 1; i <= aim_num; i++) {
        mpz_class num = i;
        times=0;
        while (num != 1) {
            if (find(valid_nums.begin(), valid_nums.end(), num) != valid_nums.end()) { break; }
            if (mpz_even_p(num.get_mpz_t())) {
                num /= 2;
                times+=1;
            } else {
                num = num * 3 + 1;
                times+=1;
            }
        }
        valid_nums.push_back(i);
        cout << i << " tested"<<" "<<times<<"\n";
    }
    cout<<"all tested"<<endl;
    return 0;
}