#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n_elem;
    cin >> n_elem;

    vector<int> seq(n_elem);

    for(auto& elem : seq)
        cin >> elem;

    vector<int> sorted = seq;

    ranges::sort(sorted);
    sorted.erase(ranges::unique(sorted).begin(), sorted.end());

    for(const auto& elem : seq)
        cout << ranges::lower_bound(sorted, elem) - sorted.begin() << ' ';
}