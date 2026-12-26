class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int freq[101] = {0};
        for (int b : bulbs) {
            freq[b]++;
        }

        vector<int> ans;
        for (int b = 1; b <= 100; b++) {
            if (freq[b] % 2 == 1) {
                ans.push_back(b);
            }
        }
        return ans;
    }
};