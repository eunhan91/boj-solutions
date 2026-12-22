#include <iostream>

using namespace std;

bool contains_666(int N){
    while(N >= 666){
        if(N % 1000 == 666) return true;

        N /= 10;
    }

    return false;
}


int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int N, number = 666, cnt=0;

    cin >> N;

    while(N != cnt){
        if(contains_666(number)) cnt++;

        number++;
    }

    cout << number-1;
}