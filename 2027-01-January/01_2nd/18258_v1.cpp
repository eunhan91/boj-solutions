#include <iostream>
#include <string>
#include <queue>
#include <algorithm>
#include <vector>

using namespace std;

vector<string> KEY_WORD{"push", "size", "empty", "back", "pop", "front", "INVALID"};

int get_tID(string mystirng){
    auto itr = ranges::find(KEY_WORD, mystirng);

    if(itr != KEY_WORD.end()) return itr - KEY_WORD.begin();
    else                      return -1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n_operation;
    queue<int> myQ;

    cin >> n_operation;

    while(n_operation--) {
        string operation;

        cin >> operation;

        int token = get_tID(operation);

        switch (token)
        {
        case 0:
            int elem;

            cin >> elem;

            myQ.push(elem);

            continue;
        
        case 1:
            cout << myQ.size();
            break;

        case 2: 
            cout << myQ.empty();
            break;

        case 3: 
            cout << (myQ.empty() ? -1 : myQ.back());
            break;

        case 4: 
        case 5: 
            if(myQ.empty()) cout << -1;
            else {
                cout << myQ.front();

                if(token == 4) myQ.pop();
            }
            break;

        default: exit(1);
        }

        cout << '\n';
    }
}