#include <iostream>

int main(){
    using namespace std;
    int num1, num2;
    cin >> num1 >> num2;
    
    if(num1 % num2 == 0){
        cout << "YES" << endl;
    }else{
        cout << "NO" << endl;
    }
    return 0;
}