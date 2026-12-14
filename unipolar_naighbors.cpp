#include <iostream>

int main(){
    using namespace std;
    int n = 0, num[1000];

    while(cin >> num[n]){
        n++;
    }

    for(int i = 0; i < n - 1; i++){
        if(num[i] * num[i + 1] > 0){
            cout << "YES";
            return 0;
        }
    }
    
    cout << "NO";
    return 0;
}