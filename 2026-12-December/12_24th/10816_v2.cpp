#include <iostream>
#include <unordered_map>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n_card;
    unordered_map<int, int> card_deck;

    cin >> n_card;
    card_deck.reserve(n_card);

    while(n_card--){
        int card;

        cin >> card;

        card_deck[card]++;
    }

    int n_check;

    cin >> n_check;

    while(n_check--){
        int check;

        cin >> check;

        auto it = card_deck.find(check);

        cout << (it == card_deck.end() ? 0 : it->second) << ' ';
    }
}