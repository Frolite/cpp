#include <iostream>
#include <iomanip>
#include <cmath>

int main(){
    using namespace std;

    double x1, y1, x2, y2;
    cin >> x1 >> y1 >> x2 >> y2;
    cout << setprecision(4) << fixed;
    cout << sqrt(pow(x1 - x2, 2) + pow(y1 - y2, 2)) << endl;
    return 0;
}