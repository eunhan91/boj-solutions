#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n_elem;
    vector<int> seq;

    cin >> n_elem;

    while(n_elem--){
        int elem;

        cin >> elem;

        seq.push_back(elem);
    }

    ranges::sort(seq);

    for(const int & elem:seq)
        cout << elem <<'\n';
}