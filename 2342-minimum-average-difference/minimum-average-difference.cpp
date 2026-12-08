class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = 0, left = 0;
        int n = nums.size();
        long long mini = LLONG_MAX;
        int ans = 0;

        for (int x : nums) total += x;

        for (int i = 0; i < n; i++) {
            left += nums[i];
            long long right = total - left;

            long long avg1 = left / (i + 1);
            long long avg2 = (i == n - 1) ? 0 : right / (n - i - 1);

            long long diff = abs(avg1 - avg2);

            if (diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};