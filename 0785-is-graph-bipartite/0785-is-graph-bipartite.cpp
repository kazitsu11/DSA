class Solution {
public:
    bool dfs(int node, vector<vector<int>>& graph, vector<int>& color) {
        for (auto& neigh : graph[node]) {
            if (color[neigh] == -1) {
                color[neigh] = 1 - color[node];

                if (!dfs(neigh, graph, color)) return false;
            } 
            else if (color[node] == color[neigh]) return false;
            }
            return true;
        }
    bool isBipartite(vector<vector<int>>& graph) {
        int n=graph.size();

        vector<vector<int>>adj(n);
        vector<int>color(n,-1);

       for(int i=0;i<n;++i){
            if (color[i] == -1) {
                color[i] = 0;
            }
            if (!dfs(i, graph, color)) return false;
       }
        return true;
    }
};