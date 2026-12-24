#include <iostream>
#include <unordered_set>
#include <string>
#include <set>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n_hear, n_see;

    cin >> n_hear >> n_see;

    unordered_set<string> hear(n_hear);
    unordered_set<string> see (n_see);

    while(n_hear --) {
        string elem;

        cin >> elem;

        hear.insert(elem);
    }

    while(n_see --) {
        string elem;

        cin >> elem;

        see.insert(elem);
    }

    set<string> result;

    for(const auto & elem: see)
        if(hear.contains(elem)) result.insert(elem);
    
    cout << result.size() << '\n';

    for(const auto & elem: result)
        cout << elem << '\n';
}