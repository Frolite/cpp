#include <iostream>

int main(){
    using namespace std;

    int num, d0, d1, d2;
    cin >> num;
    d0 = num / 100 % 10;
    d1 = num / 10 % 10;
    d2 = num % 10;

    if(d0 != d1 && d0 != d2 && d1 != d2){
        cout << "YES" << endl;
    }else{
        cout << "NO" << endl;
    }
    return 0;
}