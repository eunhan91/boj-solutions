#include <iostream>
#include <map>

using namespace std;

void find_4th_elem(const map<int, int> & coord){
    for(const auto & [key, value]:coord)
        if(value==1) cout<<key<<" ";
}

int main(){
    map<int, int> coord_x;
    map<int, int> coord_y;

    for(int i=0; i<3; ++i){
        int x,y;

        cin>>x>>y;

        coord_x[x]+=1;
        coord_y[y]+=1;
    }

    find_4th_elem(coord_x);
    find_4th_elem(coord_y);
}