class Solution {
public:
bool isConsecutive(char a,char b){
    if(abs(a-b)==1||abs(a-b)==25) return true;
    return false;
}
    string resultingString(string s) {

       string t="";

       for(auto&c:s){
        if(!t.empty() && isConsecutive(t.back(),c)){
            t.pop_back();
        }
        else{
            t.push_back(c);
        }
       }
       return t;
    }
};