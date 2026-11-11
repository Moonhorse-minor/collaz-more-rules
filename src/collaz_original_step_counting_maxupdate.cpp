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
    int step_count;
    mpz_class aim_num = 1000000000;
    mpz_class start_num = 1;
    mpz_class max_num = 0;
    //cout << "start from: ";
    //cin >> start_num;
    //cout << "up to: ";
    //cin >> aim_num;
    long long times;
    for (mpz_class i = start_num; i <= aim_num; i++) {
        mpz_class num = i;
        step_count = 0;
        while (num != 1) {
            rule1(&num);
            step_count++;
     }
     if (step_count > max_num) {
                max_num = step_count;
                cout << i << " tested with " << step_count << " steps" << "\n";
        }
        //cout << i << " tested with " << step_count << " steps" << "\n";
    }
    cout<<"all tested"<<endl;
    return 0;
}