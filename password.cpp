#include <iostream>
#include <string>

int main(){
    using namespace std;
    string first_password, second_password;
    getline(cin, first_password);
    getline(cin, second_password);

    if(first_password == second_password){
        cout << "Пароль принят" << endl;
    }else{
        cout << "Пароль не принят" << endl;
    }

    return 0;
}