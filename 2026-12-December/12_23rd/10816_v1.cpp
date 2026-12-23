#include <iostream>
#include <map>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    map<int, int> table;
    int n_card;

    cin >> n_card;

    while(n_card--){
        int num;

        cin >> num;

        table[num]+=1;
    }

    int n_problem;

    cin >> n_problem;

    while(n_problem--){
        int num;

        cin >> num;

        cout << table[num] << " ";
    }
}