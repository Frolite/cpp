#include <iostream>
#include <ostream>
#include <string>

int main(){
    using namespace std;
    int min, max, mid;
    string buffer, advice;
    for(int i = 0; i < 4; i++){
        cin >> buffer;
        if(i == 0)
            cin >> mid;
        else if(i == 1)
            cin >> max;
        else if(i == 3)
            cin >> min;
        else
            advice = buffer;
    }

    cout << "Средняя температура: " << mid << endl;
    cout << "Самая низкая температура: " << min << endl;
    cout << "Самая высокая температура: " << max << endl;
    
    if(advice == "сломался"){
        cout << "Артур, термометр явно с другой планеты! Выбрось его!";
        return 0;
    }
    
    cout << "Термометр иногда врет, но жить можно. Держи его подальше от микроволновки!" << endl;
    return 0;
}