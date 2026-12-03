#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n_ordered_pairs;

    vector<int> coord_x;
    vector<int> coord_y;

    cin>>n_ordered_pairs;

    while(n_ordered_pairs--){
        int x,y;

        cin>>x>>y;

        coord_x.push_back(x);
        coord_y.push_back(y);
    }

    int dx=*ranges::max_element(coord_x)-*ranges::min_element(coord_x);
    int dy=*ranges::max_element(coord_y)-*ranges::min_element(coord_y);

    cout<<dx*dy;
}