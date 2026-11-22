class Solution {
public:
    bool checkString(string s) {
        int count_a=0;
        int n=s.size();
        for(int i=0;i<s.size();++i){
            if(s[i]=='a'){
                count_a++;
            }
        }

        if(count_a==0) return true;

        for(int i=0;i<s.size();++i){
            if(i+1<n && s[i]=='b' && s[i+1]=='a') return false;
        }
        return true;
    }
};