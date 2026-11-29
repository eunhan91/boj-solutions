#include <iostream>

using namespace std;

int main(){
    int day_climb, night_slide,target_height;

    cin>>day_climb>>night_slide>>target_height;

    int daily_net_climb = day_climb - night_slide;
    int remaining = target_height - day_climb;

    int nights = remaining / daily_net_climb;
    
    if (remaining % daily_net_climb != 0) ++nights;

    cout << nights + 1 << '\n';
}