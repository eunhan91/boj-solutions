#include <iostream>
#include <sstream>
#include <cstdint>
#include <string>

using namespace std;

int main(){
    int target;

    cin >> target;

    for(int i = 1; i < target; ++i){
        int total = i;

        int j = i;

        while(j != 0){
            total += j%10;
            j /= 10;
        }

        if(total == target){
            cout << i;
            return 0;
        }
    }

    cout<<0;
}