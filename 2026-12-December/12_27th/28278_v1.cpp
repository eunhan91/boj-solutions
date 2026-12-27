#include <iostream>
#include <stack>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    stack<int> mystack;
    int n_operation;

    cin >> n_operation;

    while(n_operation--) {
        int operation;

        cin >> operation;

        switch(operation) {
            case 1: 
                int src;

                cin >> src;

                mystack.push(src);

                continue;

            case  2:
                if(mystack.empty()) cout << -1;
                else{
                    cout << mystack.top();
                    mystack.pop();
                }

                break;

            case 3:
                cout << mystack.size();
                break;

            case 4:
                cout << mystack.empty();

                break;

            case 5:
                if(!mystack.empty()) cout << mystack.top();
                else cout << -1;

                break;

            default:
                exit(1);

        }

        cout << '\n';
    }
}