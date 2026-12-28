#include <iostream>
#include <string>
using namespace std;

int main (){
    int num;
    string str;
    cin >> str >> num;
    str.erase(num - 1, 1);
    cout << str;
    return 0;
}