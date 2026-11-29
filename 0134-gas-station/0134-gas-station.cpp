class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n=gas.size();
        int m=cost.size();

        int total_g=0;
        int total_c=0;

        for(int i=0;i<n;++i){
            total_g+=gas[i];
            total_c+=cost[i];
        }

        if(total_g<total_c) return -1;

        int tank=0;
        int start=0;
        for(int i=0;i<n;++i){
           tank+=gas[i]-cost[i];

           if(tank<0){
            start=i+1;
            tank=0;
           }
        }
        return start;
    }
};