class Solution {
public:
    bool leftempty(int i, string& hamsters) {
        if(i-1>=0)
         return hamsters[i - 1] == '.';
         return false;
          }
    bool rightempty(int i, string& hamsters) {
        if(i+1<hamsters.size())
         return hamsters[i + 1] == '.';
         return false;
          }
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();

        for (int i = n - 1; i >= 0; --i) {
            if (hamsters[i] == 'H') {

                if(i-1>=0 && hamsters[i-1]=='d') continue;
                if(i+1<n && hamsters[i+1]=='d') continue;
                if (leftempty(i, hamsters)) {
                    hamsters[i - 1] = 'd';
                } else if (rightempty(i, hamsters)) {
                    hamsters[i + 1] = 'd';
                } else {
                    return -1;
                }
            }
        }

        int dcount = 0;
        for (auto& a : hamsters) {
            if (a == 'd')dcount++;
        }
        return dcount;
    }
};