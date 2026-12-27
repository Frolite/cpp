#include <iostream>
using namespace std;

int main(){
    char c;
    cin >> c;
    for(c; c < 'z'; c++){
        cout << c << " ";
    }
    cout << 'z';
    return 0;
}