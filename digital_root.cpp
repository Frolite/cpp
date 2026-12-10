#include <iostream>

int main(){
    using namespace std;
    int num, sum = 0;
    cin >> num;
    while(true){
        sum += num % 10;
        num /= 10;
        if(sum >= 10 && num == 0){
            num = sum;
            sum = 0;
        }
        if(sum < 10 && sum > 0 && num == 0){
            break;
        }
    }
    cout << sum;
    return 0;
}