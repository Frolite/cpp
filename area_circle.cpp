#include <iostream>
#include <iomanip>

int main(){
    using namespace std;
    double r, pi = 3.14;

    cout << setprecision(2) << fixed;
    cin >> r;
    cout << r*r*pi << endl;
    return 0;
}

//std::cout << std::setprecision(n) << std::fixed;
// первое задает точнось после запятой, второе менят вывод с експоненты на дробь
// для работы необходимо биьблиотека iomanip