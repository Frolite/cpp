#include <iostream>
#include <string>

int main(){
    using namespace std;
    int queueLenth = 0;
    string status = "Ожидание", command = "";

    while(command != "Конец рабочего дня"){
        getline(cin, command);

        if(command == "Новый клиент")
            queueLenth++;
        else if(command == "Начало обслуживания"){
            if(status == "Обслуживание"){
                cout << "Обслуживание не начато, не завершено обслуживание предыдущего клиента" << endl;
            }else if(queueLenth == 0){
                cout << "Обслуживание не начато, в очереди никого нет" << endl;
            }else{
                queueLenth--;
                status = "Обслуживание";
            }
        }else if(command == "Завершение обслуживания"){
            status = "Ожидание";
        }else if(command == "Длина очереди"){
            cout << "Длина очереди: " << queueLenth << endl;
        }else if(command == "Текущий статус"){
            cout << "Текущий статус: " << status << endl;
        }else if(command == "Конец рабочего дня"){
            continue;
        }else{
            cout << "Неизвестная команда" << endl;
        }
    }
    return 0;
}