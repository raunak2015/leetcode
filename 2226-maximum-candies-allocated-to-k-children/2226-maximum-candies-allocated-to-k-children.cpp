class Solution {
public:
    int maximumCandies(vector<int>& candies, long long k) {
        int maxC = 0;
        long long total = 0;
        for (int i = 0; i < candies.size(); i++) {
            maxC = max(maxC, candies[i]);
            total += candies[i];
        }
        if (total < k) {
            return 0;
        }
        int l = 1;
        int r = maxC;
        int result = 0;

        while (l <= r) {
            int mid = l + (r - l) / 2;
            long long piles = 0;
            for (int i = 0; i < candies.size(); i++) {
                piles += candies[i] / mid;
                if (piles >= k) {
                    break;
                }
            }
            if (piles >= k) {
                result = mid;
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }

        return result;
    }
};