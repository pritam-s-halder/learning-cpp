#include<iostream>
using namespace std;
#include<vector>

int main(){
    int height[] = {1, 8, 6, 2, 5, 4, 8, 3, 7};
    int n = 9;
    int lp = 0, rp = n - 1, ans = 0;
    while (lp < rp) {
        int w = rp - lp;
        int ht = min(height[lp], height[rp]);
        int area = w * ht;
        ans = max(ans, area);

        height[lp] < height[rp] ? lp++ : rp--;
    }
    cout << "max water = " << ans << endl;
    
    return 0;
}