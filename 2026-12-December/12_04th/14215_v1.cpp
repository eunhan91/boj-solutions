#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

int main(){
    vector<int> sides(3);

    for(auto & elem:sides)
        cin>>elem;

    int max_side=*ranges::max_element(sides);
    int a_plus_b=accumulate(sides.begin(), sides.end(),0)-max_side;

    if(max_side >= a_plus_b) max_side=a_plus_b-1;

    cout<<max_side+a_plus_b;
}