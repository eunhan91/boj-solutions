#include <iostream>
#include <cstdint>

using namespace std;

int64_t prime(int64_t myint) {
    if(myint < 2) return 2;

    while(true) {
        bool is_prime = true;

        for(int64_t i = 2; i * i <= myint; ++i)
            if(myint % i == 0) {
                is_prime = false;
                break;
            }
        

        if(is_prime) return myint;

        ++myint;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    int n_test;

    cin >> n_test;

    while(n_test--) {
        int64_t cur_integer;

        cin >> cur_integer;

        cout << prime(cur_integer) << '\n';
    }
}