#include <iostream>

int main(){
    using namespace std;
    double num;

    cin >> num;
    cout << num - static_cast<int>(num) << endl;
    return 0;
}