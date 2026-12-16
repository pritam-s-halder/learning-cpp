#include <iostream>
using namespace std;
// functions solve the problem of redundancy
int minofTwo(int a, int b) {
    if (a < b) {
        return a;
    } else {
        return b;
    }
}
int sumN(int n) {
    int sum = 0;

    for(int i=1; i<=n; i++){
        sum += i;
    }
    return sum;
}
int factorial(int n) {
    int f = 1;
    for (int i=1; i<=n; i++) {
        f *= i;
    }
    return f;
}

int sumofDigits(int num) {
    int digSum = 0;

    while (num > 0) {
        int lastDig = num % 10;
        num = num / 10;

        digSum += lastDig;
    }
    return digSum;
}

int main() {
    cout << minofTwo(5, 3) << endl;
    cout << sumN(8) << endl;
    cout << factorial(5) << endl;
    cout << sumofDigits(1235) << endl;
    return 0;
}