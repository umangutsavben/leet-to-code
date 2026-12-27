class Solution {
public:
    vector<int> findMinHeightTrees(int n, vector<vector<int>>& edges) {
        //int n = edges.size();
        // i have to find the diameter of the graph ...
        vector<int>adj[n];
        vector<int>indeg(n);
        for(int i=0;i<edges.size();i++){
            int u = edges[i][0];
            int v = edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
            indeg[u]++;
            indeg[v]++;
        }
        queue<int>q;
        for(int i=0;i<n;i++){
            if(indeg[i]==1){
                q.push(i);
                indeg[i]--;
            }
        }

        while(!q.empty()){
            int r = q.size();
            vector<int>tmp;
            for(int i=0;i<r;i++){
                int node = q.front();
                q.pop();
                tmp.push_back(node);
                for(auto it:adj[node]){
                    indeg[it]--;
                    if(indeg[it]==1){
                        indeg[it]=0;
                        q.push(it);
                    }
                }
            }
            if(q.empty()) return tmp;
        }
        return {0};
    }
};