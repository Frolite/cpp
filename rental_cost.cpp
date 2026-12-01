#include <iostream>
using namespace std;

int main(){
    int discount, freeMin, allMin, price;
    cin >> discount >> freeMin >> allMin >> price;
    if(freeMin >= allMin){
        cout << discount << endl;
    }else{
        cout << (allMin - freeMin)*price + discount << endl;
    }
    return 0;
}