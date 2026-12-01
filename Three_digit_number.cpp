#include <iostream>

int main(){
    using namespace std;
    int num;
    cin >> num;
    
    if(num / 1000 == 0 && num / 100 != 0){
        cout << "YES" << endl;
    }else{
        cout << "NO" << endl;
    }
    return 0;
}