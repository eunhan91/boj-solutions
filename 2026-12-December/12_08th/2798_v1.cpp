#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n, target_sum;
    cin >> n >> target_sum;

    vector<int> cards(n);
    for (int& card : cards)
        cin >> card;

    int best_sum = 0;

    for (int i = 0; i < n - 2; ++i)
        for (int j = i + 1; j < n - 1; ++j)
            for (int k = j + 1; k < n; ++k) {
                int sum = cards[i] + cards[j] + cards[k];

                if (sum <= target_sum && sum > best_sum)
                    best_sum = sum;
            }

    cout << best_sum << '\n';
}