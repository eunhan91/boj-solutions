#include <iostream>
#include <vector>

#define STANDARD 1'000'000

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<bool> sieve(STANDARD + 1, true);

    sieve[0] = sieve[1] = false;

    for(int i = 2; i * i <= STANDARD; ++i) {
        if(!sieve[i]) continue;

        for(int j = i * i; j <= STANDARD; j += i)
            sieve[j] = false;
    }

    int n_case;

    cin >> n_case;

    while(n_case--) {
        int target, cnt = 0;

        cin >> target;

        for(int i = 2; i <= target / 2; ++i)
            if(sieve[i] && sieve[target - i])
                ++cnt;

        cout << cnt << '\n';
    }
}