#include <iostream>
using namespace std;

int main() {
    int marks;
    cout << "enter your marks: ";
    cin >> marks;

    if(marks >= 90) {
        cout << "You got 'A' grade.\n";
    } else if(marks >= 80) {
        cout << "you got 'B' grade.\n";
    } else if(marks >= 70) {
        cout << "you got 'C' grade.\n";
    } else if(marks >= 60) {
        cout << "you got 'D' grade.\n";
    } else if(marks >= 50) {
        cout << "you got 'E' grade.\n";
    } else if(marks >= 40) {
        cout << "you got 'F' grade.\n";
    }
    return 0;
}
