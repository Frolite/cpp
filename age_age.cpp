#include <iostream>

int main(){
    using namespace std;
    int age1, age2;
    cin >> age1 >> age2;
    int cost = age1 + age2 >= 90 ? 90 : age1 + age2;
    int maxAge = age1 > age2 ? 1 : 2;
    cout << cost << endl << maxAge << endl;
    return 0;
}