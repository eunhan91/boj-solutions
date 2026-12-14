#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    int n_people, k ;

    cin >> n_people >> k ;

    vector<int> people(n_people) ;

    for(auto & elem: people)
        cin >> elem ;

    ranges::sort(people, greater<int>()) ;

    cout << people[k-1] ;
}