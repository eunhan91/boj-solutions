#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    char digit;
    vector<char> seq;

    while(cin >> digit) seq.push_back(digit);

    ranges::sort(seq, greater<char>());

    for(const char & elem: seq) cout << elem;
}