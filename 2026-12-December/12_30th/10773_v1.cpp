#include <iostream>
#include <stack>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n_number;
    stack<int> number;

    cin >> n_number;

    while(n_number--) {
        int cur_number;

        cin >> cur_number;

        if(cur_number == 0) number.pop();
        else                number.push(cur_number);
    }

    int total = 0;

    while(!number.empty()) {
        total += number.top();
        number.pop();
    }

    cout << total;
}