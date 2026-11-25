#include <iostream>
#include <gmpxx.h>
#include "rules.hpp"

using namespace std;



int main() {
    mpz_class aim_num;
    mpz_class start_num;
    cout << "start from: ";
    cin >> start_num;
    cout << "up to: ";
    cin >> aim_num;
    // long long times;
    for (mpz_class i = start_num; i <= aim_num; i++) {
        mpz_class num = i;
        check(false, 3, true, num, RULE);
        cout << i << " tested"<<"\n";
    }
    cout<<"all tested"<<endl;
    return 0;
}