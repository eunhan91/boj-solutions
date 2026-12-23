#include <iostream>
#include <map>
#include <vector>
#include <cctype>
#include <string>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n_pokemon, n_problem;

    cin >> n_pokemon >> n_problem;

    vector<string> guide(n_pokemon);
    map<string, int> guide_number;

    for(int i = 0; i < n_pokemon; ++i){
        string pokemon;

        cin >> pokemon;

        guide[i] = pokemon;
        guide_number[pokemon] = i+1;
    }
        
    while(n_problem--){
        string str;

        cin >> str;

        if(isalpha(str.front())) cout << guide_number[str] <<'\n';
        else                     cout << guide[stoi(str) - 1] << '\n';
    }
}