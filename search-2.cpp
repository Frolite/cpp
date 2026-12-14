#include <iostream>

int main(){
    using namespace std;
    int n, numbers[100];
    cin >> n;

    for(int i = 0; i < n; i++)
        cin >> numbers[i];
    for(int i = n - 1; i >= 0; i--){
        if(numbers[i] % 3 == 0)
            cout << numbers[i] << " ";
    }
    return 0;
}