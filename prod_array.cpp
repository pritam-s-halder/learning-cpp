#include <iostream>
using namespace std;
#include <vector>

int main() {
    int arr[] = {1, 2, 3, 4};
    int n = 4;
    vector<int> ans(n, 1);
    vector<int> prefix(n, 1);
    vector<int> suffix(n, 1);

    //prefix
    for (int i = 1; i < n; i++) {
        prefix[i] = prefix[i-1] * arr[i-1];
    }

    //suffix
    for (int i = n - 2; i >= 0; i--) {
        suffix[i] = suffix[i+1] * arr[i+1];
    }

    //answer
    for (int i = 0; i < n; i++) {
        ans[i] = prefix[i] * suffix[i];
    }

    for (int x : ans) cout << x << " ";
    cout << endl;
    return 0;
}