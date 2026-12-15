#include <iostream>

int main(){
    using namespace std;
    int num[101][101], n;
    cin >> n;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            cin >> num[i][j];
        }
    }

    for(int i = 0; i < n; i++){
        for(int j = 0; j < n; j++){
            if(num[i][j] != num[j][i]){
                cout << "NO";
                return 0;
            }
        }
    }
    cout << "YES";
    return 0;
}