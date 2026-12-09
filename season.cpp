#include <iostream>

int main(){
    using namespace std;
    int month;
    cin >> month;
    switch(month){
        case 1:
        case 2:
        case 12:
            cout << "Зима" << endl;break;
        case 3:
        case 4:
        case 5:
            cout << "Весна" << endl;break;
        case 6:
        case 7:
        case 8:
            cout << "Лето" << endl;break;
        default:
            cout << "Осень" << endl;break;
    }
    return 0;
}