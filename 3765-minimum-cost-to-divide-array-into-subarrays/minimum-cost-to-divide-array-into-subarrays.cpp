class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = static_cast<int>(nums.size());
        vector<long long> prefNums(n + 1, 0), prefCost(n + 1, 0);
        for (int i = 0; i < n; ++i) {
            prefNums[i + 1] = prefNums[i] + nums[i];
            prefCost[i + 1] = prefCost[i] + cost[i];
        }

        const long long INF = LLONG_MAX / 4;
        vector<long long> dp(n + 1, INF);
        dp[n] = 0;

        for (int l = n - 1; l >= 0; --l) {
            for (int r = l; r < n; ++r) {
                long long firstPart = (prefNums[r + 1] + k) * (prefCost[r + 1] - prefCost[l]);
                long long suffixShift = k * (prefCost[n] - prefCost[r + 1]);
                dp[l] = min(dp[l], firstPart + suffixShift + dp[r + 1]);
            }
        }

        return dp[0];
    }
};