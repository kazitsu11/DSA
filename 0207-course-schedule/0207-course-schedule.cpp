class Solution {
public:
bool dfs(int i,vector<vector<int>>&adj,vector<int>&state){
    if(state[i]==1) return true;
    if(state[i]==2) return false;

    state[i]=1;

    for(auto& neigh:adj[i]){
        if(dfs(neigh,adj,state)){
            return true;
        }
    }
    state[i]=2;
    return false;
}
    bool canFinish(int numCourses, vector<vector<int>>& prereq) {
        vector<vector<int>>adj(numCourses);

        for(auto& e:prereq){
            int req=e[1];
            int course=e[0];
            adj[course].push_back(req);
        }
        vector<int>state(numCourses,0);

        for(int i=0;i<numCourses;++i){
            if(dfs(i,adj,state)){
                return false;
            }
        }
        return true;
    }
};