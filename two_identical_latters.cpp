#include <iostream>
#include <string>
using namespace std;

int main(){
    string str;
    cin >> str;
    int size = str.size();
    for(int i = 0; i < size; i++){
        for(int j = i+1; j < size; j++){
            if(str[i] == str[j]){
                cout << str[i];
                return 0;
            }
        }
    }
    return 0;
}