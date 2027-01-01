#include <iostream>

using namespace std;

int main() {
    int n_windows;

    cin >> n_windows;

    int cnt = 0;

    for(int i = 1; i * i <= n_windows; ++i)
        cnt++;

    cout << cnt;
}