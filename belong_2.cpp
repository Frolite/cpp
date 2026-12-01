#include <iostream>

int main(){
    using namespace std;
    double num;
    int x1 = -3, x2 = 7;
    cin >> num;
    
    if(num <= x1 || num >= x2){
        cout << "Принадлежит" << endl;
    }else{
        cout << "Не принадлежит" << endl;
    }
    return 0;
}