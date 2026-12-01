#include <iostream>

int main(){
    using namespace std;
    int age;
    char gen;
    cin >> age >> gen;

    gen == 'm' && age >= 12 && age <= 18 ? cout << "YES" : cout << "NO";
    cout << endl;

    return 0;
}