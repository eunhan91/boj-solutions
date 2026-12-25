#include <iostream>

using namespace std;

int gcd(int a, int b) {
    if(b == 0) return a;

    return gcd(b, a % b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n_case;

    cin >> n_case;

    while(n_case --){
        int src1, src2;

        cin >> src1 >> src2;

        int cur_gcd = gcd(src1, src2);

        cout << src1 * src2 / cur_gcd << '\n';
    }
}   