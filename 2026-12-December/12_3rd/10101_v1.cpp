#include <iostream>
#include <set>
#include <numeric>
#include <algorithm>

using namespace std;

enum state{
    EQUILATERAL,
    ISOSCELES,
    SCALENE,
    ERROR
};

state get_tID(const multiset<int>& angles) {
    if (accumulate(angles.begin(), angles.end(), 0) != 180) return ERROR;

    if (ranges::all_of(angles, [](int x) {return x == 60;})) return EQUILATERAL;

    if (ranges::adjacent_find(angles) != angles.end()) return ISOSCELES;

    return SCALENE;
}

int main(){
    multiset<int> angles;

    for(int i=0; i<3; ++i){
        int elem;

        cin>>elem;

        angles.insert(elem);
    }
        
    state operation=get_tID(angles);

    switch (operation){
    case EQUILATERAL:
        cout<<"Equilateral";   
        break;
    
    case ISOSCELES:
        cout<<"Isosceles";
        break;

    case SCALENE:
        cout<<"Scalene";
        break;

    case ERROR:
        cout<<"Error";
        break;
        
    default:
        exit(1);
    }
}