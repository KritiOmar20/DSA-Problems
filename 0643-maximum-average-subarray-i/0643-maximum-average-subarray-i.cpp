class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        long long subSum = 0;
        for (int i = 0; i < k; i++) {
            subSum += nums[i];
        }
        long long maxSum = subSum;
        for (int i = k; i < nums.size(); i++) {
            subSum += nums[i];    
            subSum -= nums[i - k];   
            maxSum = max(maxSum, subSum);
        }
        return (double)maxSum / k;
    }
};