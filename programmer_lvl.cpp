#include <iostream>

int main(){
    using namespace std;
    int year;
    cin >> year;

    if(year <= 3){
        cout << "начинающий" << endl;
    }else if(year > 3 && year <= 7){
        cout << "младший разработчик" << endl;
    }else if(year > 7 && year <= 15){
        cout << "средний разработчик" << endl;
    }else{
        cout << "старший разработчик" << endl;
    }

    return 0;
}