class Solution {
public:
bool dfs(int i,vector<vector<int>>&adj,vector<int>&state,vector<int>&order){
 if(state[i]==1) return true;
 if(state[i]==2) return false;
 state[i]=1;

 for(auto& neigh:adj[i]){
    if(dfs(neigh,adj,state,order)){
        return true;
    }
 }
 state[i]=2;
 order.push_back(i);
 return false;
}
    vector<int> findOrder(int numCourses, vector<vector<int>>& prereq) {
        vector<vector<int>>adj(numCourses);

        for(auto& e:prereq){
          int req=e[0];
          int course=e[1];
          adj[course].push_back(req);
        }

        vector<int>state(numCourses,0);
        vector<int>order;

        for(int i=0;i<numCourses;++i){
            if(dfs(i,adj,state,order)){
                return {};
            }
        }
        reverse(order.begin(),order.end());
        return order;
    }
};