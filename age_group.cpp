#include <iostream>

int main(){
    using namespace std;
    
    int age;
    cin >> age;

    if(age <= 13){
        cout << "детство" << endl;
    }else if(age > 13 && age <= 24){
        cout << "молодость" << endl;
    }else if(age > 24 && age <= 59){
        cout << "зрелость" << endl;
    }else{
        cout << "старость" << endl;
    }

    return 0;
}