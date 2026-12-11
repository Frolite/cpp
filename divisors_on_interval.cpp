#include <iostream>

int main(){
    using namespace std;
    int minNum, maxNum, maxDivisors, count;
    cin >> minNum >> maxNum >> maxDivisors;

    for(int i = minNum; i <= maxNum; i++){
        for(int j = 1; j <= i; j++){
            if(i % j == 0){
                count++;
            }
        }
        if(count <= maxDivisors)
            cout << i << " ";
    }
    return 0;
}