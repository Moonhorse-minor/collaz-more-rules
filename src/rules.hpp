#include <vector>
#include <algorithm>
#include <iostream>
#include <gmpxx.h>
#define RULE rule2
void rule1(mpz_class *num) { // 原本的考拉茲猜想的規則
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
    mpz_class s, r;
    mpz_sqrtrem(s.get_mpz_t(), r.get_mpz_t(), eleven_n.get_mpz_t());
    if (r > s) {
        s += 1;
    }
    *num = s;
}

void check(bool condition, mpz_class endnum, bool out, mpz_class &num, void (*rule)(mpz_class *)) {
    if (!condition) {
        if (out) {
            std::cout << "testing " << num << "\n";
        }
        while (num != endnum) { // 重複直到 迭代後數字 與 目標 相同
            rule(&num); // 把 數字 迭代
            if (out) {
                std::cout << num << "\n";
            }
        }
    } else if (condition) {
        std::vector<mpz_class> sequence;
        bool repeated = false;
        if (out) {
            std::cout << "testing " << num << "\n";
        }
        while (num != endnum) {
            if (std::find(sequence.begin(), sequence.end(), num) != sequence.end()) {
                std::cout << num << " has repeated" << "\n";
                break;
            }
            rule(&num);
            sequence.push_back(num);
            if (out) {
                std::cout << num << "\n";
            }
        }
    }
}