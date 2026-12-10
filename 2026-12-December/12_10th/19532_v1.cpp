#include <iostream>
#include <array>
#include <algorithm>

using namespace std;

int main(){
    array<array<int, 3>, 2> constants;

    for(auto & inner_array: constants)
        for(int & elem: inner_array)
            cin >> elem;

    const int multiplier[2] = {constants[1][0], constants[0][0]};

    const auto [a, b, c] = constants[0];  // ax + by = c
    const auto [d, e, f] = constants[1];  // dx + ey = f

    const int det = a * e - b * d;
    const int x = (c * e - b * f) / det;
    const int y = (a * f - c * d) / det;

    cout << x << ' ' << y;
}