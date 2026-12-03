#include <iostream>
#include <cstdint>

using namespace std;

int main(){
    int64_t n_last_square;

    cin>>n_last_square;

    int64_t n_square=0, overlapping_part=0;

    for(int i=1; i<=n_last_square; ++i)
        n_square+=i;
        
    overlapping_part=n_square-n_last_square;

    cout<<4*(n_square-overlapping_part);
}