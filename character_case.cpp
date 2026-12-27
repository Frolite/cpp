#include <iostream>
using namespace std;

int main(){
    char c;
    cin >> c;
    if(c >= 65 && c <=90)
        c += 32;
    else
        c-= 32;
    cout << c;
    return 0;
}