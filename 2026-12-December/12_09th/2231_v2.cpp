#include <iostream>
#include <cstdint>
#include <string>
#include <numeric>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int target;

    cin >> target;

    for(int i = 1; i < target; ++i){
        int64_t total = i;
        string i_to_string = to_string(i);

        total += accumulate(i_to_string.begin(), i_to_string.end(), 0, [](int sum, auto x){return sum + (x-'0');});

        if(total == target){
            cout << i;
            return 0;
        }
    }

    cout<<0;
}