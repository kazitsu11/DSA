class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long long> pref;

        vector<vector<int>>ans;
        long long sum = 0;

        for (int i = 0; i < n; ++i) {
            sum += nums[i];
            pref.push_back(sum);
        }

        for (int i = 0; i <n; ++i) {
            int left = pref[i] / (i + 1);
            int right =0;
            if(i<n-1){
                right=(sum-pref[i])/(n-i-1);
            }
            ans.push_back({abs(left-right),i});
        }
        
        sort(ans.begin(),ans.end());

        return ans[0][1];
    }
};