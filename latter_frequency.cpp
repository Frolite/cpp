#include <iostream>
#include <string>
using namespace std;

int main(){
    const int n = 26;
    int count[n] = {0};
    string str, alphabet = "abcdefghijklmnopqrstuvwxyz";
    cin >> str;
    for(int i = 0; i < str.size(); i++){
        for(int j = 0; j < alphabet.size(); j++){
            if(str[i] == alphabet[j]){
                count[j]++;
                break;
            }
        }
    }
    for(int i = 0; i < alphabet.size(); i++){
        if(count[i] > 0)
            cout << alphabet[i] << " " << count[i] << endl;
    }
    return 0;
}