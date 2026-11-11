#include <iostream>
#include <gmpxx.h>
#include "rules.hpp"

using namespace std;


int main() {
    mpz_class aim_num;
    cout << "parsing num: ";
    cin >> aim_num;
    long long times;
    mpz_class num = aim_num;
    cout<<num<<"\n";
    while (num != 1) {
        rule2(&num);
        cout<<num<<"\n";
    }
        cout << num << " tested"<<"\n";
    cout<<"all tested"<<endl;
    return 0;
}