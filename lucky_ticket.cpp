#include <iostream>

int main(){
    using namespace std;
    int num, d0, d1, d2, d3, d4, d5;
    cin >> num;
    d0 = num / 100000 % 10;
    d1 = num / 10000 % 10;
    d2 = num / 1000 % 10;
    d3 = num / 100 % 10;
    d4 = num / 10 % 10;
    d5 = num % 10;
    
    if(d0 + d1 + d2 == d3 + d4 + d5){
        cout << "YES" << endl;
    }else{
        cout << "NO" << endl;
    }
    return 0;
}