#include <iostream>
using namespace std;

int main () {
    int n;
    cout << "enter number: " << endl;
    cin >> n;

    int fact = 1;
    for (int i = 2; i<=n; i++) {
        fact *= i;
    }
    cout << fact << endl;
    return 0;
}