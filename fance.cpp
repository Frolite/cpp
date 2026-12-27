#include <iostream>
#include <vector>
using namespace std;

int main(){
    int n, h, sum = 0;
    cin >> n >> h;
    vector<int> hF(n);
    
    for(int& x : hF){
        cin >> x;
    }
    for(int i = 0; i < n; i++){
        if(hF[i] > h)
            sum += 2;
        else
            sum++;
    }
    cout << sum;
    return 0;
}