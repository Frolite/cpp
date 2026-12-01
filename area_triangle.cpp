#include <iostream>
#include <iomanip>

int main(){
    using namespace std;

    double a, b;
    cin >> a >> b;
    cout << setprecision(2) << fixed;
    cout << a*b/2 << endl;

    return 0;
}