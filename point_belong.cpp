#include <iostream>

int main(){
    using namespace std;
    double n;
    cin >> n;
    string res = (n >= -3 && n <= 1 || n >= 5 && n <= 9) ? "YES" : "NO";
    cout << res << endl;
    return 0;
}