#include <iostream>
using namespace std;

int main(){
    int arr[3][3], num, attempts, n, m;
    
    for(int i = 0; i < 3; i++){
        for(int j = 0; j < 3; j++){
            cin >> arr[i][j];
        }
    }
    cin >> num >> attempts;

    while(attempts > 0){
        cin >> n >> m;
        if(arr[n][m] != num){
            cout << "Вы не человек";
            return 0;
        }
        attempts--;
    }

    cout << "Captcha успешно пройдена";
    return 0;
}