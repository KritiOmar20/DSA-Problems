
class Solution {
public:
    vector<int> firstNegInt(vector<int>& arr, int k) {
        int n = arr.size();
        vector<int> ans;
        vector<int> neg;
        // Store all negative element indices
        for(int i = 0; i < n; i++) {
            if(arr[i] < 0) {
                neg.push_back(i);
            }
        }
        int p = 0;
        for(int i = k-1; i < n; i++) {
            int start = i-k+1;
            // Skip negative indices outside current window
            while(p < neg.size() && neg[p] < start) {
                p++;
            }
            // Find first negative in current window
            if(p < neg.size() && neg[p] <= i) {
                ans.push_back(arr[neg[p]]);
            }
            else {
                ans.push_back(0);
            }
        }
        return ans;
    }
};
