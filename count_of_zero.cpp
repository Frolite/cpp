#include <iostream>

int main(){
    int n, num, count = 0;
    std::cin >> n;

    for(int i = 0; i < n; i++){
        std::cin >> num;
        if(num == 0)
            count++;
    }
    std::cout << count;
    return 0;
}