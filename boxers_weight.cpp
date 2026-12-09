#include <iostream>

int main(){
    using namespace std;
    double weight;

    cin >> weight;
    
    if(weight < 60){
        printf("Легкий вес\n");
    }else if(weight >= 60 && weight < 64){
        printf("Первый полусредний вес\n");
    }else if(weight >= 64 && weight < 69){
        printf("Полусредний вес\n");
    }
    return 0;
}