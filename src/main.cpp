#include <iostream>
#include <gmpxx.h>
using namespace std;

int main() {
    mpz_class num;
    int aim_num;
    for(int i=1; i<=aim_num; i++){
        num = i;
        while(i!=1) {
            if (num %2==0) { num /= 2; }
            else if (num %2 == 1) { num=num*3+1; }

        }
    };
    return 0;
}