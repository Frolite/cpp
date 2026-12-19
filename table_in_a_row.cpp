#include <iostream>
#include <vector>

int main(){
    using namespace std;
    int n, m;
    cin >> n >> m;
    vector<vector <int>> table(n, vector<int>(m));

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> table[i][j];
        }
    }
    for(int i = 0; i < n; i++){
        if(i % 2 == 0){
            for(int j = 0; j < m; j++){
                cout << table[i][j] << " ";
            }
        }else{
            for(int j = m - 1; j >= 0; j--){
                cout << table[i][j] << " ";
            }
        }
    }
    return 0;
}