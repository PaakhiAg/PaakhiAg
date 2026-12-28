class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = static_cast<int>(lights.size());
        vector<int> maxReach(n, -1);

        for (int i = 0; i < n; ++i) {
            int v = lights[i];
            if (v > 0) {
                int l = max(0, i - v);
                int r = min(n - 1, i + v);
                maxReach[l] = max(maxReach[l], r);
            }
        }

        int added = 0;
        int coveredUntil = -1;
        int bestStartReach = -1;

        for (int i = 0; i < n; ++i) {
            bestStartReach = max(bestStartReach, maxReach[i]);

            if (i <= coveredUntil) {
                continue;
            }

            // First check if existing bulbs starting at or before i already cover i.
            if (bestStartReach >= i) {
                coveredUntil = bestStartReach;
                continue;
            }

            // Otherwise, place an additional bulb at pos = min(n - 1, i + 1).
            int pos = min(n - 1, i + 1);
            int r = min(n - 1, pos + 1);
            ++added;
            coveredUntil = max(coveredUntil, r);
        }

        return added;
    }
};