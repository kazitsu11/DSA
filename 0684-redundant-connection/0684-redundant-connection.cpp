class Solution {
public:
vector<int>rank,parent;
void disjoint(int n){
rank.resize(n+1);
parent.resize(n+1);

for(int i=1;i<n;++i){
    parent[i]=i;
}
}

int findpar(int node){
    if(node==parent[node]){
        return node;
    }
    return parent[node]=findpar(parent[node]);
}

void RankUnion(int u,int v){
    int ul_u=parent[u];
    int ul_v=parent[v];

    if(ul_u==ul_v){
        return;
    }
    if (rank[ul_u]>rank[ul_v]){
        parent[ul_v]=ul_u;
    }
    else if(rank[ul_v]>rank[ul_u]){
        parent[ul_u]=ul_v;
    }
    else{
        parent[ul_v]=ul_u;
        rank[ul_u]++;
    }
}
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n=edges.size();
        vector<int>ans;
        disjoint(n);

        for(auto& e:edges){
            int u=e[0];
            int v=e[1];
            
            if(findpar(u)==findpar(v)){
                ans.push_back(u);
                ans.push_back(v);
            }
            else RankUnion(u,v);
        }
        return ans;
    }
};