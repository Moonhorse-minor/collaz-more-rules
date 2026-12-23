#include <iostream>
#include <unordered_set>
#include <gmpxx.h>

#define RULE rule1

struct MpzHash {
    std::size_t operator()(const mpz_class& x) const {
        mpz_srcptr val = x.get_mpz_t();
        std::size_t size = mpz_size(val);
        if (size == 0) return 0;
        return std::hash<mp_limb_t>{}(mpz_getlimbn(val, 0)) ^
               (std::hash<std::size_t>{}(size) << 1);
    }
};

void rule1(mpz_class *num) { // 原本的考拉茲猜想的規則
    if (mpz_even_p((*num).get_mpz_t())) {
        (*num) /= 2;
    } else {
        (*num) = (*num) * 3 + 1;
    }
}

void rule2(mpz_class *num) { // aim -> 1, 5
    if (mpz_even_p((*num).get_mpz_t())) {
        (*num) /= 2;
    } else {
        (*num) = (*num) * 3 - 1;
    }
}

void rule3(mpz_class *num) { // aim -> 1, 2, 3 的組合(相乘)可以算，其他的目前未找到結果
    if (mpz_divisible_ui_p((*num).get_mpz_t(), 4)) {
        (*num) /= 4;
    } else {
        (*num) = (*num) * 3 - 2;
    }
}

void rule4(mpz_class *num) { // aim -> 1, 2, 3
    if (mpz_perfect_square_p((*num).get_mpz_t())) {
        mpz_sqrt((*num).get_mpz_t(), (*num).get_mpz_t());
    } else {
        (*num) += 1;
    }
}

void rule5(mpz_class *num) { // aim -> 3
    mpz_class eleven_n = (*num) * 11;
    mpz_class s, r;
    mpz_sqrtrem(s.get_mpz_t(), r.get_mpz_t(), eleven_n.get_mpz_t());
    if (r > s) {
        s += 1;
    }
    *num = s;
}

void rule6(mpz_class *num) {
    if (mpz_even_p(num->get_mpz_t())) {
        mpz_fdiv_q_2exp(num->get_mpz_t(), num->get_mpz_t(), 1);
    } else if (mpz_divisible_ui_p(num->get_mpz_t(), 3)) {
        *num = (*num) * 3 - 1;
    } else if (mpz_divisible_ui_p(num->get_mpz_t(), 5)) {
        mpz_divexact_ui(num->get_mpz_t(), num->get_mpz_t(), 5);
    } else {
        *num = (*num) * 3 + 1;
    }
}

void check(bool condition, mpz_class endnum, bool out, mpz_class &num, void (*rule)(mpz_class *)) {
    if (out) {
        std::cout << "testing " << num << "\n";
    }

    if (!condition) {
        while (num != endnum) { // 重複直到 迭代後數字 與 目標 相同
            rule(&num); // 把 數字 迭代
            if (out) {
                std::cout << num << "\n";
            }
        }
    } else {
        std::unordered_set<mpz_class, MpzHash> seen;
        while (num != endnum) {
            if (!seen.insert(num).second) {
                std::cout << num << " has repeated\n";
                break;
            }
            rule(&num);
            if (out) {
                std::cout << num << "\n";
            }
        }
    }
}