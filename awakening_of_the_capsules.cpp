#include <iostream>

int main(){
    using namespace std;
    const int n = 8;
    int capsul[n];

    for(int& x: capsul)
        cin >> x;
    
    for(int& x: capsul){
        if(x < 10)
            x += 10;
        else if(x >= 10 && x <= 99)
            ;
        else if(x > 99)
            x = 99;
        
        cout << x << " ";
    }
    return 0;
}