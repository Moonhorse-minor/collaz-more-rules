#include <iostream>
#include <gmpxx.h>
// add a set that can check the repeated number
using namespace std;

int main() {
    mpz_class aim_num;
    cout << "Test numbers from 1 up to: ";
    cin >> aim_num;
    long long times;

    for (mpz_class i = 1; i <= aim_num; i++) {
        mpz_class num = i;
        //times=0;
        while (num != 1) {
            if (mpz_even_p(num.get_mpz_t())) {
                num /= 2;
                //times+=1;
            } else {
                num = num * 3 + 1;
                //times+=1;
            }
        }
        cout << i << " tested"<<" "<<times<<"\n";
    }
    cout<<"all tested"<<endl;
    return 0;
}