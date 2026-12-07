#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>

using namespace std;

int n_of_same_side(vector<int> sides){
    ranges::sort(sides);

    if(equal(sides.begin(), sides.end()-1, sides.begin()+1)) return 3;
    if(ranges::adjacent_find(sides) != sides.end())          return 2;
    else                                                     return 1;
}

int main(){
    vector<int> sides(3);

    for(;;){
        for(auto & elem:sides)
            cin>>elem;

        if(ranges::all_of(sides, [](int x){return x==0;})) break;

        int max_side=*ranges::max_element(sides);

        if(2*max_side >= accumulate(sides.begin(), sides.end(), 0)){ 
            cout<<"Invalid\n";
            continue;
        }

        switch(n_of_same_side(sides)){
            case 1:
                cout<<"Scalene\n";
                break;

            case 2:
                cout<<"Isosceles\n";
                break;

            case 3:
                cout<<"Equilateral\n";
                break;

            default:
                cout<<"this program has a serious Error";
                exit(1);
        }
    }
}