#include <iostream>
#include <vector>

using namespace std;

int main(){
    int divisor, order;
    vector<int> factors;

    cin>>divisor>>order;

    for(int i=1; i<=divisor; ++i)
        if(divisor%i==0) factors.push_back(i);

    if(order>factors.size()) cout<<0;
    else                     cout<<factors[order-1];
}