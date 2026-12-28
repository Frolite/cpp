#include <iostream>
#include <string>
using namespace std;

int main(){
    string str;
    cin >> str;
    int size = str.size();
    for(int i = 0; i <= size/2; i++){
        if(str[i] != str[size-1]){
            cout << "NO";
            return 0;
        }
        size--;
    }
    cout << "YES";
    return 0;
}