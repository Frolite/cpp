#include <iostream>

int main(){
    int n, code;
    std::cin >> n;

    for(int i = 0; i < n; i++){
        std::cin >> code;

        if(code < 460 || code > 481 || code == 470 || code == 472 || code == 473){
            std::cout << "Тут я тебе не помощник!" << std::endl;
            continue;
        }

        std::cout << "Код страны изготовителя ";

        if(code >= 460 && code <= 469)
            std::cout << "(Россия)" << std::endl;
        else if(code == 471)
            std::cout << "(Тайвань)" << std::endl;
        else if(code == 474)
            std::cout << "(Эстония)" << std::endl;
        else if(code == 475)
            std::cout << "(Латвия)" << std::endl;
        else if(code == 476)
            std::cout << "(Азербайджан)" << std::endl;
        else if(code == 477)
            std::cout << "(Литва)" << std::endl;
        else if(code == 478)
            std::cout << "(Узбекистан)" << std::endl;
        else if(code == 479)
            std::cout << "(Шри-Ланка)" << std::endl;
        else if(code == 480)
            std::cout << "(Филиппины)" << std::endl;
        else if(code == 481)
            std::cout << "(Беларусь)" << std::endl;
    }

    return 0;
}