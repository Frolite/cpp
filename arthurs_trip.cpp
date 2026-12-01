#include <iostream>
#include <algorithm>

int main(){
    using namespace std;
    int d1, d2, d3, min_d, max_d, s1, s2, s3;
    cin >> d1 >> d2 >> d3;

    min_d = min(d1, d2);
    max_d = max(d1, d2);

    s1 = min_d + d3 + max_d;
    s2 = min_d + d3 + d3 + min_d;
    s3 = min_d + min_d + max_d + max_d;

    cout << min({s1, s2, s3});
    
    return 0;
}