#include <iostream>
#include <iomanip>

int main(){
    using namespace std;
    double num;
    cin >> num;
    cout << setprecision(4) << fixed;

    if(num != 0){
        cout << 1 / num << endl;
    }else{
        cout << "Обратного числа не существует";
    }

    return 0;
}