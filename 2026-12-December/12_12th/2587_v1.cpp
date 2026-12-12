#include <iostream>
#include <array>
#include <algorithm>
#include <numeric>

using namespace std;

int main(){
    array<int, 5> seq;

    for(auto & elem:seq)
        cin >> elem;

    ranges::sort(seq);

    cout << accumulate(seq.begin(), seq.end(), 0) / 5 << '\n' << seq[2];
}