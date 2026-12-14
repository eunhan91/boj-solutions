#include <iostream>
#include <array>
#include <algorithm>

using namespace std;

int main(){
    int n_elem ;

    cin >> n_elem ;

    array<int, 10001> seq {};

    for(int i = 1; i <= n_elem ; ++i){
        int idx ;

        cin >> idx ;

        seq[idx]++;
    }

    for(int i = 1; i <= 10000; ++i)
        for(int j = 0; j < seq[i]; ++j)
            cout << i << '\n' ;
}