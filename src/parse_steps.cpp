#include <iostream>
#include <gmpxx.h>
#include "rules.hpp"

using namespace std;


int main() {
    mpz_class aim_num;
    cout << "parsing num: ";
    cin >> aim_num;
    mpz_class endnum;
    cout << "ending num: ";
    cin >> endnum;
    long long times;
    mpz_class num = aim_num;
    cout<<num<<"\n";
    check(true, endnum, true, num, rule2);
    cout << num << " tested"<<"\n";
    cout<<"all tested"<<endl;
    return 0;
}