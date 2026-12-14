#include <iostream>

int main(){
    using namespace std;
    int current, next, d1, d2, d3, d4;
    cin >> current;
    bool isNext = false;
    next = current + 1;

    while(!isNext){
        
        if(d1 != d2 && d1 != d3 && d1 != d4 &&
           d2 != d3 && d2 != d4 &&
           d3 != d4){
            isNext = true;
        }
        next++;
    }

    return 0;
}