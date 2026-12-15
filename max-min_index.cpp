#include <iostream>

int main(){
    using namespace std;
    int num[1000], n = 0, ixMin = 0, ixMax = 0;

    while(cin >> num[n]){
        n++;
    }

    for(int i = 0; i < n; i++){
        if(num[i] < num[ixMin])
            ixMin = i;
        if(num[i] > num[ixMax])
            ixMax = i;
    }

    cout << ixMax - ixMin;

    return 0;
}