#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int number;

    while(cin >> number && number != 0) {
        vector<bool> is_prime(2 * number + 1, true);

        is_prime[0] = is_prime[1] = false;

        for(int i = 2; i * i <= 2 * number; ++i) {
            if(!is_prime[i]) continue;

            for(int j = 1; i * j <= 2 * number; ++j)
                is_prime[i * j] = false;
        }

        cout << count(is_prime.begin() + number + 1, is_prime.end(), true) << '\n';
    }
}