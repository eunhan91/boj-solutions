#include <iostream>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int target;

    cin >> target;

    int digits = 0;

    for (int n = target; n > 0; n /= 10)
        ++digits;

    int start = std::max(1, target - 9 * digits);

    for (int i = start; i < target; ++i) {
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