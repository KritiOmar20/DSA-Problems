
class Solution {
  public:
    vector<int> maxOfSubarrays(vector<int>& arr, int k) {
        int n=arr.size();
        vector<int>ans;
        int maxi=INT_MIN;
        for(int i=0;i<k;i++){
            maxi=max(maxi,arr[i]);
        }
        ans.push_back(maxi);
        for(int i=k;i<n;i++){
            if(arr[i-k]==maxi){
                maxi=INT_MIN;
                for(int j=i-k+1;j<=i;j++){
                    maxi=max(maxi,arr[j]);
                }
            }
            else{
                maxi=max(maxi,arr[i]);
            }
            ans.push_back(maxi);
        }
        return ans;
    }
};
