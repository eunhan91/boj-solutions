#include <iostream>
#include <algorithm>

using namespace std;

int main(){
    pair<int, int> vertex, my_position;

    cin>>vertex.first>>vertex.second;
    cin>>my_position.first>>my_position.second;

    int dx,dy;

    dx=min   (my_position.first-vertex.first, vertex.first);
    dy=min(my_position.second-vertex.second, vertex.second);
    
    cout<<min(dx, dy);
}