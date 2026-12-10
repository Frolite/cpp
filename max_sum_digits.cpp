#include <iostream>

int main(){
    using namespace std;

    int n;
    cin >> n;

    int bestNum = 1;
    int bestSum = -1;

    for (int i = 1; i <= n; ++i) {
        int num = i;
        int sum = 0;

        while (num > 0) {
            sum += num % 10;
            num /= 10;
        }

        if (sum > bestSum) {
            bestSum = sum;
            bestNum = i;
        }
    }

    cout << bestNum << " " << bestSum;
    return 0;
}