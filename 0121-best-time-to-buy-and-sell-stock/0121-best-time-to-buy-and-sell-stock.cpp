class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int low = INT_MAX, best = 0;
        for (int x : prices) {
            low = min(low, x);
            best = max(best, x - low);
        }
        return best;
    }
};