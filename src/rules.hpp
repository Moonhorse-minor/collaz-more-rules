#include <vector>
#include <algorithm>
#include <iostream>
#include <gmpxx.h>
#define RULE rule5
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

void rule3(mpz_class *num) {
    if (mpz_divisible_ui_p((*num).get_mpz_t(), 4)) {
        (*num) /= 4;
    } else {
        (*num) = (*num) * 3 - 2;
    }
}

void rule4(mpz_class *num) {
    if (mpz_perfect_square_p((*num).get_mpz_t())) {
        mpz_sqrt((*num).get_mpz_t(), (*num).get_mpz_t());
    } else {
        (*num) += 1;
    }
}

void rule5(mpz_class *num) {
    mpz_class eleven_n = (*num) * 11;
    if (mpz_perfect_square_p(eleven_n.get_mpz_t())) {
        mpz_sqrt((*num).get_mpz_t(), eleven_n.get_mpz_t());
    } 
    else if (mpz_even_p((*num).get_mpz_t())) {
        (*num) /= 2;
    } 
    else {
        (*num) = (*num) * 3 - 1;
    }
}


void check(bool condition, mpz_class endnum, bool out, mpz_class &num, void (*rule)(mpz_class *)) {
    if (!condition) {
        while (num != endnum) {
            rule(&num);
            if (out) {
                std::cout << num << "\n";
            }
        }
    } else if (condition) {
        std::vector<mpz_class> sequence;
        while (num != endnum && std::find(sequence.begin(), sequence.end(), num) == sequence.end()) {
            sequence.push_back(num);
            rule(&num);
            if (out) {
                std::cout << num << "\n";
            }
        }
        std::cout << "has repeated"<< "\n";
    }
}