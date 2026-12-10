#include <iostream>

int main(){
    using namespace std;
    int num;

    while(true){
        cin >> num;
        
        if(num < 10)
            continue;
        if(num > 100)
            break;
        
        cout << num << endl;
    }
    return 0;
}