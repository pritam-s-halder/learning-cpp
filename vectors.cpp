#include <iostream>
#include <vector>
using namespace std;

//vector and functions;
int main() {
    vector<int> vec;

    vec.push_back(25);
    vec.push_back(35);
    vec.push_back(45);
    vec.push_back(55);
    vec.push_back(65);

    cout << vec.size() << endl; //size doesn't get doubled it remains same

    cout << vec.capacity() << endl; //capacity gets doubled

    vec.pop_back(); //45

    cout << vec.at(1) << endl;

    return 0;
}