#include <iostream>
#include <vector>

int main(){
    using namespace std;
    int n, m;
    cin >> n >> m;
    vector<vector<int>> table(n, vector<int>(m));
    vector<int> sum(n, 0);

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> table[i][j];
            sum[i] += table[i][j];
        }
    }

    for(int i = 0; i < n; i++){
        if(sum[i] % 2 == 0){
            for(int j = 0; j < m; j++){
                cout << table[i][j];
                if(j < m - 1)
                    cout << " ";
            }
        }else{
            for(int j = m - 1; j >= 0; j--){
                cout << table[i][j];
                if(j > 0)
                    cout << " ";
            }
        }
        cout << endl;
    }
    return 0;
}