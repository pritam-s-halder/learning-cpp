#include <iostream>
#include <vector>
using namespace std;

int main() {
    //single number leetcode sum
    vector<int> vec = {5, 3, 1, 3, 1};
    int answer = 0;
    for (int val : vec) {
        answer = answer ^ val;
    }
    cout << answer << endl;
    return 0;
}