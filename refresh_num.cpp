#include <iostream>

int main(){
    using namespace std;
    int n, num[100];
    cin >> n;

    for(int i = 1; i < n; i += 2){
        cin >> num[i] >> num[i-1];
    }
    if(n % 2 != 0){
        cin >> num[n-1];
    }
    for(int i = 0; i < n; i++){
        cout << num[i] << " ";
    }
    return 0;
}