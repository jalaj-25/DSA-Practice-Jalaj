// 312-burst-ballon.cpp;leetcode;help;array;dp

class Solution {
public:
    int maxCoins(vector<int>& nums) {
        int n = nums.size();
        vector<int> arr(n + 2, 1);
        vector<vector<int>> dp(n + 2, vector<int>(n + 2, 0));
        for (int i = 0; i < n; i++) {
            arr[i + 1] = nums[i];
        }

        for (int i = 1; i <= n; i++) {
            for (int j = 1; j <= n - i + 1; j++) {
                int right = j + i - 1;
                for (int k = j; k <= right; k++) {
                    int coins = arr[j - 1] * arr[k] * arr[right + 1]
                              + dp[j][k - 1]
                              + dp[k + 1][right];

                    dp[j][right] = max(dp[j][right], coins);
                }
            }
        }

        return dp[1][n];
    }
};
