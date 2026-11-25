#include <iostream>
#include <gmpxx.h>
#include "rules.hpp"

using namespace std;


int main() {
    int step_count;
    mpz_class aim_num;
    mpz_class start_num;
    cout << "start from: ";
    cin >> start_num;
    cout << "up to: ";
    cin >> aim_num;
    // long long times;
    for (mpz_class i = start_num; i <= aim_num; i++) {
        mpz_class num = i;
        step_count = 0;
        check(false, 1, true, num, RULE);
        cout << i << " tested with " << step_count << " steps" << "\n";
    }
    cout<<"all tested"<<endl;
    return 0;
}