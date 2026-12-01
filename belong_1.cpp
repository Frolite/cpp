#include <iostream>

int main(){
    using namespace std;
    double num;
    int xMin = -1, xMax = 17;
    cin >> num;
    
    if(num > xMin && num < xMax){
        cout << "Принадлежит" << endl;
    }else{
        cout << "Не принадлежит" << endl;
    }
    return 0;
}