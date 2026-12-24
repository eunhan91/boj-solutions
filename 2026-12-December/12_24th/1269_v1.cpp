#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n_set1, n_set2;

    cin >> n_set1 >> n_set2;

    vector<int> set1(n_set1);
    vector<int> set2(n_set2);

    for(auto & elem: set1)
        cin >> elem;

    for(auto & elem: set2)
        cin >> elem;

    ranges::sort(set1);
    ranges::sort(set2);

    vector<int> result;

    ranges::set_symmetric_difference(set1, set2, back_inserter(result));

    cout << result.size();
}