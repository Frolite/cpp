#include <iostream>
#include <string>
using namespace std;

int main(){
    string str;
    cin >> str;
    for(char x : str){
        if(x == 'x'){
            cout << "x";
            return 0;
        }else if(x == 'w'){
            cout << "w";
            return 0;
        }
    }
    cout << -1;
    return 0;
}