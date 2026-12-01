#include <iostream>

int main(){
    using namespace std;
    int num;
    cin >> num;
    cout << num << " Гимназист";

    if(num % 100 > 10 && num % 100 < 15){
        cout << "ов" << endl;
    }else if(num % 10 == 1){
        ;
    }else if(num % 10 > 1 && num % 10 < 5){
        cout << "а" << endl;
    }else{
        cout << "ов" << endl;
    }

    return 0;
}