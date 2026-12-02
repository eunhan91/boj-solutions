#include <iostream>

using namespace std;

enum state{
    MULTIPLE,
    FACTOR,
    NEITHER
};

state define_case(const int & lhs, const int & rhs){
    if(lhs%rhs==0) return MULTIPLE;
    if(rhs%lhs==0) return FACTOR;

    return NEITHER;
}

int main(){
    int first_num, second_num;

    for(;;){
        cin>>first_num>>second_num;

        if(first_num==0 || second_num==0) break;

        switch(define_case(first_num, second_num)){
            case MULTIPLE: 
                cout<<"multiple"<<'\n';
                break;

            case FACTOR:
                cout<<"factor"<<'\n';
                break;
            
            case NEITHER:
                cout<<"neither"<<'\n';
                break;

            default:
                cout<<"UB";
                exit(1);
        }
    }
}