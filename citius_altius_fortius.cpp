#include <iostream>

int main(){
    using namespace std;
    int champ[101][101], n, m, sum = 0, maxSum = 0, indexMax;
    cin >> n >> m;

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> champ[i][j];
        }
    }
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
           sum += champ[i][j];
        }
        if(sum > maxSum){
            maxSum = sum;
            indexMax = i;
        }
        sum = 0;
    }
    cout << maxSum << endl << indexMax;
    return 0;
}