#include <iostream>

int main(){
    using namespace std;
    
    int a, b, c;
    cin >> a >> b >> c;
    
    if(a == b && b == c){
        cout << 3 << endl;
    }else if(a == b && b != c || a == c && a != b || b == c && b != a){
        cout << 2 << endl;
    }else if(a != b && a != c && b != c){
        cout << 0 << endl;
    }

    return 0;
}