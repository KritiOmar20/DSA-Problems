class Solution {
public:
    int maxArea(vector<int>& height) {
        int left=0, right =height.size()-1;
        int maxiW = 0;
        while(left<right){
            maxiW = max(maxiW,min(height[right], height[left]) * (right-left));
            if(height[left]<height[right]) left++;
            else right--;
        }
        return maxiW;
    }
};