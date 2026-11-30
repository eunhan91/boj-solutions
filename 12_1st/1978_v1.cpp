#include <iostream>

using namespace std;

bool is_prime(int num){
    if(num==1) return false;
    
    for(int i=2; i<num; ++i)
        if(num%i==0)return false;

    return true;
}

int main(){
    int n_num, cnt=0;

    cin>>n_num;

    while(n_num--){
        int num;

        cin>>num;

        if(is_prime(num)) cnt++;
    }

    cout<<cnt;
}