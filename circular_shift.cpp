#include <iostream>

int main(){
    using namespace std;
    int num[1000], n = 0, temp;
    while(cin >> num[n]){
        n++;
    }
    temp = num[n-1];

    for(int i = n - 1; i > 0; i--){
        num[i] = num[i-1];
    }
    num[0] = temp;
    for(int i = 0; i < n; i++){
        cout << num[i] << " ";
    }
    return 0;
}