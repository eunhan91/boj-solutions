#include <iostream>
#include <unordered_set>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    unordered_set<int> card_dummy;
    int n_card;

    cin >> n_card;

    while(n_card--){
        int card;

        cin >> card;

        card_dummy.insert(card);
    }

    int how_many_check;

    cin >> how_many_check;

    while(how_many_check--){
        int check;

        cin >> check;

        if(card_dummy.contains(check)) cout << 1 << " ";
        else                           cout << 0 << " ";
    }
}