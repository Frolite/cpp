#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n, m;
    cin >> n >> m;
    vector<vector<char>> photo(n, vector<char>(m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> photo[i][j];
            if(photo[i][j] == 'C' || photo[i][j] == 'M' || photo[i][j] == 'Y'){
                cout << "#Color";
                return 0;
            }
        }
    }

    cout << "#Black&White";
    return 0;
}