#include <iostream>
using namespace std;

int main(){
    int ticket, window, eat, mass;
    cin >> ticket >> window >> eat >> mass;
    cout << "Полёт обойдётся в ";
    if(mass <= 3){
        cout << ticket + window + eat;
    }else{
        cout << (mass - 3) * 200 + ticket + window + eat;
    }
    cout << " рублей" << endl;
    return 0;
}