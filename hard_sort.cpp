#include <iostream>
#include <iomanip>
#include <string>

int main(){
    using namespace std;
    double min, max, mid, num, sum = 0, counter = 0, allCounter = 0;
    string buffer, advice;
    cout << setprecision(6) << fixed;
    cin >> buffer >> num;
    min = num;
    max = num;
    if(num >= -50 && num <= 100){
        sum += num;
        counter++;
    }
    
    while(buffer != "сломался"){
        cin >> buffer >> num;
        if(num >= -50 && num <= 100 && buffer != "сломался"){
            sum += num;
            counter++;
        }
        if(num > max)
            max = num;
        else if(num < min)
            min = num;
        allCounter++;
    }
    cout << "Средняя температура: ";
    counter != 0 ? cout << sum / counter : cout << counter;
    cout << endl;
    cout << "Самая низкая температура: " << min << endl;
    cout << "Самая высокая температура: " << max << endl;
    cout << "Совет: ";
    
    if (counter != 0 && allCounter / counter <= 2)
        cout << "Термометр иногда врет, но жить можно. Держи его подальше от микроволновки!";
    else
        cout << "Артур, термометр явно с другой планеты! Выбрось его!";
        
    return 0;
}