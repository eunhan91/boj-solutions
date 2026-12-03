#include <iostream>
#include <set>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n_ordered_pairs;

    set<int> coord_x;
    set<int> coord_y;

    cin>>n_ordered_pairs;

    while(n_ordered_pairs--){
        int x,y;

        cin>>x>>y;

        coord_x.insert(x);
        coord_y.insert(y);
    }

    int dx=*coord_x.rbegin()-*coord_x.begin();
    int dy=*coord_y.rbegin()-*coord_y.begin();

    cout<<dx*dy;
}