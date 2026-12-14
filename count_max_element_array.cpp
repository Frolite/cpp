#include <iostream>

int main(){
    using namespace std;
    int n, num[100], count = 0, pipu = 1;
    cin >> n;
    
    for(int i = 0; i < n; i++){
        cin >> num[i];
    }
    for(int i = 1; i < n; i++){
        for(int j = 0; j < i; j++){
            if(num[i] > num[j])
                count++;
        }
        if(count == i){
            pipu++;
        }
        count = 0;
    }
    cout << pipu;
    return 0;
}