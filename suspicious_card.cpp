#include <iostream>

int main(){
    using namespace std;
    int num, max, count = 0, allCount = 0, bufferNum;
    
    cin >> num;
    bufferNum = num;
    max = 0;

    while(num > 0){
        if(num % 10 > max)
            max = num % 10;
        num /= 10;
        allCount++;
    }

    while(bufferNum > 0){
        if(bufferNum % 10 == max)
            count++;
        bufferNum /= 10;
    }

    cout << "Самая большая цифра: " << max << endl;
    cout << "Она встречается " << count << " раз" << endl;
    
    if(static_cast<double>(allCount) / count < 2)
        cout << "False";
    else
        cout << "True";

    return 0;
}