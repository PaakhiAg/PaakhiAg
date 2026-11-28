
class Solution {
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget) {
        int n = items.size();

        vector<int> freq(n + 1, 0);

        long long minPrice = LLONG_MAX;

        // Count frequency of each factor
        for (auto &item : items) {
            freq[item[0]]++;
            minPrice = min(minPrice, (long long)item[1]);
        }

        // Count items whose factors are multiples of each factor
        for (int i = 1; i <= n; i++) {
            for (int j = 2 * i; j <= n; j += i) {
                freq[i] += freq[j];
            }
        }

        // Sort items by price
        sort(items.begin(), items.end(),
             [](const vector<int>& a, const vector<int>& b) {
                 return a[1] < b[1];
             });

        long long ans = 0;
        long long remaining = budget;

        // Buy items that provide two copies per purchase
        for (auto &item : items) {
            long long factor = item[0];
            long long price = item[1];

            // No benefit over buying two cheapest items
            if (price > 2 * minPrice)
                break;

            long long gain = freq[factor] - 1;

            long long take = min(gain, remaining / price);

            ans += 2 * take;
            remaining -= take * price;
        }

        // Spend remaining budget on cheapest items
        ans += remaining / minPrice;

        return (int)ans;
    }
};