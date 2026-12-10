#include <iostream>

int main(){
    using namespace std;
    int num, count = 0, sum = 0;
    for(int i = 100; i <= 999; i++){
        num = i;
        while(num > 0){
            sum += num % 10;
            num /= 10;
        }
        if(sum == 8)
            count++;
        sum = 0;
    }
    cout << count;
    return 0;
}