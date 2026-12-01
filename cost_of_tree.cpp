#include <iostream>
#include <iomanip>

int main(){
    using namespace std;
    double cost, discount;
    cin >> cost >> discount;
    cout << setprecision(4) << fixed;
    cout << cost - cost * (discount / 100) << endl;
    return 0;
}