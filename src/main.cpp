#include <iostream>
#include <gmpxx.h>
using namespace std;

int main() {
    mpz_class aim_num;
    cout << "Test numbers from 1 up to: ";
    cin >> aim_num;

    for (mpz_class i = 1; i <= aim_num; i++) {
        mpz_class num = i;
        while (num != 1) {
            if (mpz_even_p(num.get_mpz_t())) {
                num /= 2;
            } else {
                num = num * 3 + 1;
            }
        }
        // cout << i << " tested" << endl;
    }
    return 0;
}