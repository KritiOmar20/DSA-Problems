class Solution {
public:
    vector<int> firstNegInt(vector<int>& arr, int k) {
        int n = arr.size();
        deque<int>dq;
        vector<int>res;

        for(int i=0;i<k;i++){
            if(arr[i]<0){
                dq.push_back(i);
            }
        }

        for(int i=k;i<n;i++){
            if(dq.size()>0) res.push_back(arr[dq.front()]);
            else res.push_back(0);

            while(dq.size()>0 && dq.front()<=i-k){
                dq.pop_front();
            }
            if(arr[i]<0){
                dq.push_back(i);
            }
        }
        if(dq.size()>0) res.push_back(arr[dq.front()]);
        else res.push_back(0);

        return res;
    }
};
