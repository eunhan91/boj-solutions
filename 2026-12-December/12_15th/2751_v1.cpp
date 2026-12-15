#include <iostream>
#include <set>

using namespace std;

int main(){
    set<int> seq ;

    int n_elem ;

    cin >> n_elem ;

    while(n_elem--){
        int elem ;

        cin >> elem ;

        seq.insert(elem) ;
    }

    for(auto it = seq.begin(); it != seq.end(); ++it)
        cout << *it << '\n' ;
}