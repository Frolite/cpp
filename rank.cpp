#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n, petr;
    cin >> n;
    vector<int> rank(n, 0);
    for(int& x : rank){
        cin >> x;
    }
    cin >> petr;
    for(int i = 0; i < n; i++){
        if(rank[i] < petr){
            cout << i + 1;
            return 0;
        }
    }
    cout << n+1;
    return 0;
}