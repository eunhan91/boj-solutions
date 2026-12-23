#include <iostream>
#include <vector>
#include <string>
#include <algorithm>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n_cant_hear, n_cant_see;

    cin >> n_cant_hear >> n_cant_see;

    vector<string> hear(n_cant_hear);
    vector<string> see(n_cant_see);
    vector<string> result;

    for(auto & elem: hear)
        cin >> elem;

    for(auto & elem: see)
        cin >> elem;

    ranges::sort(hear);
    ranges::sort(see);

    ranges::set_intersection(hear, see, back_inserter(result));

    cout << result.size() << '\n';

    for(const auto & elem: result)
        cout << elem << '\n';
}