#include <iostream>

int main(){
    using namespace std;
    int a, b, maxNum = 0;
    cin >> a >> b;
    for(b; b >= a; b--){
        if(b == 0){

        }
        if(b % 7 == 0){
            maxNum = b;
            cout << b;
            return 0;
        }
    }
    if(maxNum == 0){
        cout << "NO";
    }
    return 0;
}