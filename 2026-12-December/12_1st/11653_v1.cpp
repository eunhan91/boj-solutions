#include <iostream>

using namespace std;

int main(){
    int number;

    cin>>number;

    if(number==1) return 0;

    for(int i=2; i<=number;){
        if(number%i==0){
            cout<<i<<'\n';
            number/=i;
            
            continue;
        }

        ++i;
    }
}