#include <iostream>

int main(){
    using namespace std;
    int current, next, d1, d2, d3, d4;
    cin >> current;
    next = current + 1;

    while(true){
        d1 = next / 1000 % 10;
        d2 = next / 100 % 10;
        d3 = next / 10 % 10;
        d4 = next % 10;

        if(d1 != d2 && d1 != d3 && d1 != d4 &&
           d2 != d3 && d2 != d4 &&
           d3 != d4){
            cout << next;
            return 0;
        }
        next++;
    }
    return 0;
}