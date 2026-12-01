#include <iostream>
#include <iomanip>

int main(){
    using namespace std;

    double f;

    cin >> f;
    cout << setprecision(3) << fixed;
    cout << 5 * (f - 32) / 9 << endl;
    return 0;
}