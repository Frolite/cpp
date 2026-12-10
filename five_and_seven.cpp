#include <iostream>

int main(){
    using namespace std;
    int num, newNum = 0, buffer, mult = 1;
    cin >> num;
    while(num > 0){
        if(num % 10 == 5 || num % 10 == 7){
            num /= 10;
            continue;
        }
        newNum += num % 10 * mult;
        mult *= 10;
        num /= 10;
    }
    cout << newNum;
    return 0;
}