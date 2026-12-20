#include <iostream>
#include <vector>

int main(){
    using namespace std;
    int n, m;
    cin >> n >> m;
    vector<vector<int>> table(n, vector<int>(m));
    vector<int> sum(m, 0);

    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> table[i][j];
            sum[j] += table[i][j];
        }
    }

    int max = sum[0], index = 0;
    
    for(int i = 0; i < m; i++){
        if(max < sum[i]){
            max = sum[i];
            index = i;
        }
    }

    cout << max << endl << index;
    return 0;
}