#include <gmpxx.h>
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

void check(mpz_class endnum, bool out, mpz_class &num, void (*rule)(mpz_class *)) {
    while (num != endnum) {
        rule(&num);
        if (out) {
            std::cout << num << "\n";
        }
    }
}