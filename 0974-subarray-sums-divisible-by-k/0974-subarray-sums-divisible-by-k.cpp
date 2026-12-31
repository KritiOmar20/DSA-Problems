class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        vector<int>cnt(k,0);
        cnt[0]=1;
        int sum=0, ans=0;
        for(int x:nums){
            sum = (sum+x)%k;
            if(sum<0) sum+=k; // handle neg remainder
            ans += cnt[sum]; // count prev occurence of remainder
            cnt[sum]++;  //update freq of remainder
        }
        return ans;
    }
};