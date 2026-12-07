#include <iostream>

int main(){
    using namespace std;
    int n, min = 30, max, speed;
    bool isMin = false;
    cin >> n >> speed;
    max = speed;
    if(speed < min)
        isMin = true;

    for(int i = 0; i < n - 1; i++){
        cin >> speed;
        if(speed > max)
            max = speed;
        if(speed < min)
            isMin = true;
    }
    if(isMin)
        cout << max << " " << "YES";
    else
        cout << max << " " << "NO";
    return 0;
}