#include <iostream>
#include <gmpxx.h>

using namespace std;

void rule1(mpz_class *num) {
    if (mpz_even_p((*num).get_mpz_t())) {
        (*num) /= 2;
    } else {
        (*num) = (*num) * 3 + 1;
    }
}

void rule2(mpz_class *num) {
    if (mpz_even_p((*num).get_mpz_t())) {
        (*num) /= 2;
    } else {
        (*num) = (*num) * 3 - 1;
    }
}

int main() {
    mpz_class aim_num;
    mpz_class start_num;
    cout << "start from: ";
    cin >> start_num;
    cout << "up to: ";
    cin >> aim_num;
    long long times;
    for (mpz_class i = start_num; i <= aim_num; i++) {
        mpz_class num = i;
        //times=0;
        while (num != 1) {
            rule1(&num);
        }
        cout << i << " tested"<<"\n";
    }
    cout<<"all tested"<<endl;
    return 0;
}