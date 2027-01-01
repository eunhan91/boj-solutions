#include <iostream>
#include <vector>

using namespace std;

int gcd(int a, int b) {
    if(b == 0) return a;

    return gcd(b, a % b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n_tree;

    cin >> n_tree;

    vector<int> tree(n_tree);

    for(auto & elem: tree)
        cin >> elem;

    int base = 0;

    for(auto it = tree.begin() + 1; it != tree.end(); ++it)
        base = gcd(base, *it - *(it - 1));

    cout << (tree.back() - tree.front()) / base + 1 - n_tree;
}