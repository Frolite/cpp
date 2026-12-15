#include <iostream>

int main(){
    using namespace std;
    int num[1000], n = 0, ixMin = 0;

    while(cin >> num[n]){
        if(num[n] < num[ixMin])
            ixMin = n;
        n++;
    }

    ixMin = num[ixMin];

    for(int i = 0; i < n; i++){
        num[i] -= ixMin;
        cout << num[i] << " ";
    }

    return 0;
}