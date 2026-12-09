#include <iostream>

int main() {
    using namespace std;
    int num, min;
    cin >> num;
    min = num % 10;
    while(num != 0){
        if(num % 10 < min)
            min = num % 10;
        num /= 10;
    }
    cout << min;
    return 0;
}