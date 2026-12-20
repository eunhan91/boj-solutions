#include <iostream>
#include <algorithm>
#include <vector>
#include <string>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n_user;

    cin >> n_user;

    vector<pair<int, string>> user(n_user);

    for(auto & elem: user)
        cin >> elem.first >> elem.second;

ranges::stable_sort(user, [](const auto& lhs, const auto& rhs){
    return lhs.first < rhs.first;
});

    for(const auto & elem: user)
        cout << elem.first << " " << elem.second << '\n';
}