#include <iostream>

int main(){
    using namespace std;
    int age, age_accept = 12;
    cin >> age;
    
    if(age >= age_accept){
        cout << "Доступ разрешен" << endl;
    }else{
        cout << "Доступ запрещен" << endl;
    }
    return 0;
}