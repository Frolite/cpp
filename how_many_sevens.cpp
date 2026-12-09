#include <iostream>

int main(){
    using namespace std;
    int n, count = 0, num, digit;
    cin >> n;

    for(int i = 1; i <= n; i++){
        num = i;
        while(num > 0){
            digit = num % 10;
            if(digit == 7)
                count++;
            num /= 10;
        }
    }

    cout << count;

    return 0;
}