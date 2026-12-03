#include <iostream>

int main(){
    using namespace std;
    int num;
    cin >> num;
    num %= 10;
    switch(num){
        case 1:cout << "Брестская область" << endl;break;
        case 2:cout << "Витебская область" << endl;break;
        case 3:cout << "Гомельская область" << endl;break;
        case 4:cout << "Гродненская область" << endl;break;
        case 5:cout << "Минская область" << endl;break;
        case 6:cout << "Могилевская область" << endl;break;
        case 7:cout << "г. Минск" << endl;break;
        default:cout << "Что-то не так разглядела" << endl;
    }
    return 0;
}