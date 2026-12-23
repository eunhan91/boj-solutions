#include <iostream>
#include <unordered_set>
#include <string>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N, M;
    unordered_set<string> myset;

    cin >> N >> M;

    while(N--){
        string str;

        cin >> str;

        myset.insert(str);
    }

    int cnt=0;

    while(M--){
        string str;

        cin >> str;

        if(myset.contains(str)) cnt++;
    }

    cout << cnt;
}