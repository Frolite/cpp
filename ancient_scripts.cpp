#include <iostream>
#include <string>
using namespace std;

int main(){
    string str;
    int n, sum = 0;
    cin >> n;
    while(n > 0){
        cin >> str;
        int size = str.size();
        for(int i = 0; i < size; i++){
            char c = str[i];
            if(c == '/')
                sum += 10000;
            else if(c == '$')
                sum += 1000;
            else if(c == '?')
                sum += 100;
            else if(c == 'l')
                sum += 10;
            else
                sum += 1;
        }
        cout << sum << endl;
        sum = 0;
        n--;
    }
    return 0;
}