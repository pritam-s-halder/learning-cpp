#include <iostream>
using namespace std;

int main() {
    int sum = 0;
    int n = 5;
    int count = 1;

    while (count <= n) {
        sum += count;
        count++;
    }
    cout << "sum of n is : " << sum << endl;
    return 0;
}