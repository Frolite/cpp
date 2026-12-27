#include <iostream>
#include <cmath>
using namespace std;

int main(){
    double sum = 0;
    int floor;

    while(cin >> floor){
        sum += floor;
    }

    cout << ceil(sum / 12);
    return 0;
}