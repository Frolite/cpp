#include <iostream>

int main(){
    int num, num2 = 0, buffer;
    std::cin >> num;
    buffer = num;
    while(buffer > 0){
        num2 = num2 * 10 + buffer % 10;
        buffer /= 10;
    }
    if(num == num2)
        std::cout << "YES";
    else
        std::cout << "NO";
    return 0;
}