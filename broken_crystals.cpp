#include <iostream>

int main(){
    using namespace std;
    const int n = 10;
    int crystals[n];
    
    for(int& x: crystals)
        cin >> x;
    
    for(int& x: crystals){
        if(x < 0)
            x = 0;
        else if(x == 0)
            x = 1;
        else if(x > 0)
            x++;
        
        cout << x << " ";
    }

    return 0;
}