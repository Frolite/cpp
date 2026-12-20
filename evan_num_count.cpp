#include <iostream>

int main(){
    using namespace std;
    int n, list[100], count = 0;
    cin >> n;

    for(int i = 0; i < n; i++){
        cin >> list[i];
        if(list[i] % 2 == 0){
            cout << list[i] << " ";
            count++;
        }
    }
    cout << endl << count;
    return 0;
}