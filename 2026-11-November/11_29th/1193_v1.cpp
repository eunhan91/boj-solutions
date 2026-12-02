#include <iostream>

using namespace std;

int main(){
    int x;
    cin>>x;

    int group=1;

    while(x>group){
        x-=group;
        group++;
    }

    int other=group-x+1;

    if(group%2==0) cout<<x<<'/'<<other;
    else           cout<<other<<'/'<<x;
}