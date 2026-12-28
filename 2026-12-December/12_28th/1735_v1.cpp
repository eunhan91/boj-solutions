#include <iostream>
#include <cstdint>

using namespace std;

int64_t gcd(int64_t a, int64_t b) {
    if(b == 0) return a;

    return gcd(b, a % b);
}

int64_t lcm (int64_t a, int64_t b) {
    int64_t current_gcd = gcd(a, b);

    return a * b / current_gcd;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int denominator1, numerator1, denominator2, numerator2;

    cin >> denominator1 >> numerator1 >> denominator2 >> numerator2;

    int cur_lcm = lcm(numerator1, numerator2);

    denominator1 *= cur_lcm / numerator1;
    denominator2 *= cur_lcm / numerator2;

    int denominator = denominator1 + denominator2;

    int common = gcd(denominator, cur_lcm);

    cout << denominator / common << ' ' << cur_lcm / common;
}