#include <iostream>

int main(){
    using namespace std;
    int n, c, d;
    cin >> n >> c >> d;

    for(int i = 1; i <= n; i++){
        if(i % c == 0 && i % d != 0){
            cout << i;
            break;
        }
    }

    return 0;
}