#include <iostream>
#include <algorithm>
#include <vector>

using namespace std;

int main(){
    int s_vector ;

    cin >> s_vector ;

    vector<int> seq(s_vector) ;

    for(auto & elem:seq)
        cin >> elem ;

    ranges::sort(seq) ;

    for(const auto & elem:seq)
        cout << elem << '\n' ;
}