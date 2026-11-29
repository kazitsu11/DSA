class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end(),[](auto& a,auto& b){
           return a[1]<b[1];
        });
        int n=intervals.size();

        int currstart=intervals[0][0];
        int currend=intervals[0][1];
        int count=0;

        for(int i=1;i<n;++i){
            int nextstart=intervals[i][0];
            int nextend=intervals[i][1];

            if(currend>nextstart){
              count++;
            }
            else{
                currstart=nextstart;
                currend=nextend;
            }
        }
        return count;
    }
};