#include <iostream>

int main(){
    using namespace std;
    int count = 0, sum = 0;
    
    for(int i = 2; count < 3; i++){
        for(int j = 1; j < i; j++){
            if(i % j == 0)
                sum += j;
        }
        if(sum == i){
            count++;
            cout << i << ",";
        }
        sum = 0;
    }

    return 0;
}