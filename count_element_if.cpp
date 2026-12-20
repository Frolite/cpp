#include <iostream>
#include <vector>

int main(){
    using namespace std;
    int n, count = 0;
    cin >> n;
    vector<int> row(n);
    for(int& x : row){
        cin >> x;
        if(x % 3 == 0 && x % 10 == 7)
            count++;
    }
    for(int& x : row){
        if(x % 3 == 0 && x % 10 == 7)
            x = count;
        cout << x << " ";
    }
    return 0;
}