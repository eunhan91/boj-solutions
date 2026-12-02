#include <iostream>

using namespace std;

int main(){
    int number;

    cin>>number;

    for(int i=2; i*i<=number; ++i){
        while(number%i==0){
            cout<<i<<'\n';
            number/=i;
        }
    }

    if(number!=1) cout<<number;
}