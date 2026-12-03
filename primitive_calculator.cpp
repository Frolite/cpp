#include <iostream>

int main(){
    using namespace std;
    double a, b;
    char c;
    cin >> a >> b >> c;
    if(b == 0 && c == '/'){
        cout << "На ноль делить нельзя!" << endl;
        return 0;
    }
    switch(c){
        case '+': cout << a + b << endl;break;
        case '-': cout << a - b << endl;break;
        case '*': cout << a * b << endl;break;
        case '/': cout << a / b << endl;break;
        default: cout << "Неверная операция" << endl;break;
    }
    return 0;
}