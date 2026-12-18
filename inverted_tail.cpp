#include <iostream>
#include <vector>

int main(){
    using namespace std;
    int n;
    cin >> n;
    vector<int> num(n);
    vector<int> newNum;

    for(int& x: num)
        cin >> x;

    int maxNum = num[0];
    int indexMax = 0;
    for(int i = 0; i < n; i++){
        if(num[i] > maxNum){
            maxNum = num[i];
            indexMax = i;
        }
    }
    for(int i = 0; i <= indexMax; i++){
        newNum.push_back(num[i]);
    }
    for(int i = n - 1; i > indexMax; i--){
        newNum.push_back(num[i]);
    }
    for(int x: newNum)
        cout << x << " ";
    return 0;
}