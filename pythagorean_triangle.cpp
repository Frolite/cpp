#include <iostream>
#include <cmath>
#include <iomanip>

int main(){
    using namespace std;
    double a, b;
    cin >> a >> b;
    cout << setprecision(5) << fixed;
    cout << a + b + sqrt(pow(a, 2) + pow(b, 2)) << endl;

    return 0;
}