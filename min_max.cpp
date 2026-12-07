#include <iostream>

int main(){
    int max, min, n, num;
    std::cin >> n >> num;
    min = num;
    max = num;

    for(int i = 0; i < n-1; i++){
        std::cin >> num;
        if(num > max)
            max = num;
        else if(num < min)
            min = num;
    }
    std::cout << max - min;
    return 0;
}