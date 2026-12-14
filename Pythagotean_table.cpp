#include <iostream>

int main(){
    using namespace std;
    int n;
    cin >> n;

    if(n == 0){
        cout << "Таблица пустая";
        return 0;
    }
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= n; j++){
            cout << j * i << " ";
        }
        cout << endl;
    }

    return 0;
}