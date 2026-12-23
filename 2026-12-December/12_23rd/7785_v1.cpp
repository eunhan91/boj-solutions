#include <iostream>
#include <set>
#include <string>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n_employee;
    set<string, greater<string>> attendance_record;

    cin >> n_employee;

    while(n_employee--) {
        string name, state;

        cin >> name >> state;

        if(state == "enter") attendance_record.insert(name);
        else                 attendance_record.erase (name);
    }

    for(const auto & elem: attendance_record)
        cout << elem <<'\n';
}