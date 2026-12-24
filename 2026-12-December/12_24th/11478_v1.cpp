#include <iostream>
#include <string>

using namespace std;

struct Node {
    Node* children[26] = {};
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string str;
    cin >> str;

    Node root;
    int cnt = 0;

    for(int i = 0; i < str.size(); ++i) {
        Node* curr = &root;

        for(int j = i; j < str.size(); ++j) {
            int idx = str[j] - 'a';

            if(curr->children[idx] == nullptr) {
                curr->children[idx] = new Node;
                ++cnt;
            }

            curr = curr->children[idx];
        }
    }

    cout << cnt;
}