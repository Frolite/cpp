#include <iostream>

int main(){
    using namespace std;
    int num, maxDiv;
    cin >> num;

    for(int i = 1; i < num; i++){
        if(num % i == 0){
            maxDiv = i;
        }
    }

    cout << maxDiv;

    return 0;
}