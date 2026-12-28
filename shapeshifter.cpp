#include <iostream>
#include <string>
using namespace std;

int main(){
    string str;
    int size;
    cin >> str;
    size = str.size();
    for(int i = size - 1; i >= 0; i--){
        cout << str[i];
    }
    return 0;
}