#include <iostream>
#include <iomanip>
#include <cmath>

int main(){
    using namespace std;
    int a, b;
    cin >> a >> b;
    cout << setprecision(5) << fixed;
    cout << static_cast<double>(sqrt(pow(a, 2) + pow(b, 2))) << endl;
    return 0;
}