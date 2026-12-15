#include <iostream>

int main(){
    using namespace std;
    int num[1000], minNum, indexMin, n = 0;
    
    while(cin >> num[n]){
        n++;
    }
    minNum = num[0];
    indexMin = 0;
    for(int i = 0; i < n; i++){
        if(num[i] < minNum){
            indexMin = i;
            minNum = num[i];
        }
    }
    cout << indexMin;
    return 0;
}