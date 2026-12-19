#include <iostream>
#include <algorithm>
#include <vector>
#include <string>

using namespace std;

bool compare(const string & lhs, const string & rhs){
            if(lhs.size() != rhs.size()) return lhs.size() < rhs.size();
            return lhs < rhs;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n_string;

    cin >> n_string;

    vector<string> words(n_string);

    for(auto & w:words)
        cin >> w;

    ranges::sort(words, compare);

    auto [first, last]=ranges::unique(words);

    words.erase(first, last);

    for(const auto & w:words)
        cout << w << '\n';
}