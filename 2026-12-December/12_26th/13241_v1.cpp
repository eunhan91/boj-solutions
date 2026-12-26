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
    
    int64_t src1, src2;

    cin >> src1 >> src2;

    cout << lcm(src1, src2);
}