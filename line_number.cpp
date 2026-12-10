#include <iostream>
#include <string>

int main(){
    std::string str, strPrem;
    int i = 1;
    std::cin >> strPrem;

    while(true){
        std::cin >> str;
        if(strPrem == str){
            std::cout << i;
            break;
        }
        i++;
    }
    return 0;
}