#include <iostream>
#include <vector>

using namespace std;

int main(){
    int n, m;
    cin >> n >> m;
    vector<vector<char>> foto(n, vector<char>(m));
    for(int i = 0; i < n; i++){
        for(int j = 0; j < m; j++){
            cin >> foto[i][j];
            if(foto[i][j] == 'C' || foto[i][j] == 'M' || foto[i][j] == 'Y'){
                cout << "#Color";
                return 0;
            }
        }
    }

    cout << "#Black&White";
    return 0;
}