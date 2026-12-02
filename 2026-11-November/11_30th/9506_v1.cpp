#include <iostream>
#include <vector>
#include <numeric>

using namespace std;

int main(){
    int number;

    for(;;){
        vector<int> factors;
        cin>>number;

        if(number==-1) break;

        for(int i=2; i<number; ++i)
            if(number%i==0) factors.push_back(i);

        if(number==accumulate(factors.begin(), factors.end(),1)){
            cout<<number<<" = 1";

            for(const auto & elem:factors)
                cout<<" + "<<elem;
        }

        else cout<<number<<" is NOT perfect.";

        cout<<'\n';
    }
}