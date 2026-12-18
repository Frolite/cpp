#include <iostream>

int main(){
    using namespace std;
    const int n = 12;
    int coreNum[n], sum = 0;

    for(int& x: coreNum)
        cin >> x;

    for(int x: coreNum){
        if(x > 100)
            sum++;
        else
            sum = 0;
        
        if(sum >= 3){
            cout << "OVERHEAT";
            return 0;
        }
    }
    cout << "OK";
    return 0;
}