class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        int n = text1.size();
        int m = text2.size();
        vector<int> dp(m + 1, 0);

        for (int i = n - 1; i >= 0; i--) {
            vector<int> current(m + 1, 0);
            for (int j = m - 1; j >= 0; j--) {
                if (text1[i] == text2[j]) {
                    current[j] = 1 + dp[j + 1];
                } else {
                    current[j] = max(dp[j], current[j + 1]);
                }
            }
            dp = current;
        }
        return dp[0];
    }
};
