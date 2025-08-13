#include<iostream>
#include<algorithm>
#include<cstring>
#include<vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> nums(n);
    for(int i = 0 ; i  < n ; i++) {
        cin >> nums[i];
    }
    vector<int> dp(n,0);
    dp[n - 1] = 1;
    for(int i = n - 1; i > 0 ; i --) {
        for(int j = 0 ; j < i ; j ++) {
            if(nums[i] > nums[j]) {
                dp[j] = max(dp[j],dp[i] + 1);
            }
        }
    }
    cout << dp[0] << '\n';
    return 0;
}