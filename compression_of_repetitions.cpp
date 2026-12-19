#include <iostream>
#include <vector>

int main(){
    using namespace std;
    int n;
    cin >> n;
    vector<int> num(n);
    vector<int> sortNum;
    for(int& x: num)
        cin >> x;
    int temp = num[0];
    sortNum.push_back(temp);
    int g = 0;
    for(int i = 0; i < n; i++){
        if(sortNum[g] != num[i]){
            sortNum.push_back(num[i]);
            g++;
        }
    }
    cout << sortNum.size() << endl;
    for(int x: sortNum){
        cout << x << " ";
    }
    return 0;
}