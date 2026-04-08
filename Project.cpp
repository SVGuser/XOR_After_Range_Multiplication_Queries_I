#include <bits/stdc++.h>
using namespace std;
// SVGuser 
class Solution {
public:
    int xorAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        const int MOD = 1e9 + 7;
        
        for (auto &q : queries) {
            int l = q[0], r = q[1], k = q[2], v = q[3];
            for (int idx = l; idx <= r; idx += k) {
                nums[idx] = (1LL * nums[idx] * v) % MOD;
            }
        }
        
        int result = 0;
        for (int x : nums) {
            result ^= x;
        }
        return result;
    }
};

int main() {
    // Example input
    vector<int> nums = {2, 3, 1, 5, 4};
    vector<vector<int>> queries = {
        {1, 4, 2, 3},
        {0, 2, 1, 2}
    };
    
    Solution sol;
    int ans = sol.xorAfterQueries(nums, queries);
    
    cout << ans << endl;  // Expected output: 31
    return 0;
}
