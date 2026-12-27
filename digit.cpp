#include <iostream>

int main(){
    char c;
    std::cin >> c;
    if(c >= '0' && c <= '9'){
        std::cout << "YES";
        return 0;
    }
    std::cout << "NO";
    return 0;
}