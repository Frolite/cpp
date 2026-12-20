#include <iostream>

int main(){
    using namespace std;
    int n1, n2, count = 1;
    cin >> n2;
    n1 = n2;
    while(cin >> n2){
        if(n1 != n2){
            count++;
            n1 = n2;
        }
    }
    cout << count;
    return 0;
}