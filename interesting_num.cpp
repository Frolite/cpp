#include <iostream>

int main(){
    using namespace std;
    int num, buffer, d1, d2;
    for(int i = 10; i <= 99; i++){
        buffer = i;
            
        d1 = buffer % 10;
        d2 = buffer / 10 % 10;

        num = d1 * d2 * 2;
        
        if(num == i)
            cout << i << ",";
    }
    return 0;
}