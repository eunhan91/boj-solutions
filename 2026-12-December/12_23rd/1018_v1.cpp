#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int col, row;

    cin >> row >> col;

    vector<vector<char>> lattice(row, vector<char>(col));

    for(auto & inner_vector : lattice)
        for(auto & elem : inner_vector)
            cin >> elem;

    int ans = 64;

    for(int i = 0; i <= row - 8; ++i){
        for(int j = 0; j <= col - 8; ++j){
            int cnt = 0;

            for(int x = i; x < i + 8; ++x){
                for(int y = j; y < j + 8; ++y){
                    char expected = (x + y) % 2 == 0 ? 'W' : 'B';

                    if(lattice[x][y] != expected)
                        ++cnt;
                }
            }

            ans = min({ans, cnt, 64 - cnt});
        }
    }

    cout << ans;
}