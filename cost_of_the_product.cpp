#include <iostream>
#include <string>
using namespace std;

int main(){
    string name;
    float price, quantity;
    cin >> name >> price >> quantity;

    cout << "Стоимость " + name + ": " << price << " * " << quantity << " = " << price * quantity << " руб.";
    return 0;
}