#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n_coord;

    cin >> n_coord;

    vector<pair<int, int>> coord(n_coord);

    for(auto & elem:coord)
        cin >> elem.first >> elem.second;

    ranges::sort(coord);

    for(const auto & elem:coord)
        cout << elem.first << " " << elem.second << '\n';
}