#include <iostream>
#include <queue>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n_elem;
    priority_queue<int, vector<int>, greater<int>> seq;

    cin >> n_elem;

    while(n_elem--){
        int elem;

        cin >> elem;

        seq.push(elem);
    }

    while(!seq.empty()){
        cout << seq.top() << '\n';
        seq.pop();
    }
}