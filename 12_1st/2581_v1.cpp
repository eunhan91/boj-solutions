#include <iostream>
#include <vector>
#include <numeric>
#include <cmath>
#include <algorithm>

#define allout(x) {for(const auto & elem:(x)) cout<<elem<<" ";}

using namespace std;

int main(){
    int lower_bound, upper_bound;

    cin>>lower_bound>>upper_bound;

    vector<int> lattice(upper_bound+1);

    iota(lattice.begin(), lattice.end(), 0);

    lattice[1]=0;

    for(int i=2; i<=sqrt(upper_bound); ++i)
        for(int j=2; i*j<=upper_bound; ++j)
            lattice[i*j]=0;

    ranges::reverse(lattice);
    lattice.resize(upper_bound-lower_bound+1);
    ranges::reverse(lattice);

    if(ranges::all_of(lattice,[](int x){return x==0;})){
        cout<<-1;
        return 0;
    }

    cout<<accumulate(lattice.begin(), lattice.end(),0)<<'\n';

    for(const auto & elem:lattice)
        if(elem!=0){
            cout<<elem;
            return 0;
        }
}