class Solution {
public:
    void dfs(int i, vector<int> adj[], vector<int>& quiet,
             vector<int>& ans, vector<int>& vis, int start) {

        vis[i] = 1;

        if(quiet[i] < quiet[ans[start]]) {
            ans[start] = i;
        }

        for(auto it : adj[i]) {
            if(!vis[it]) {
                dfs(it, adj, quiet, ans, vis, start);
            }
        }
    }

    vector<int> loudAndRich(vector<vector<int>>& richer, vector<int>& quiet) {
        int n = quiet.size();

        vector<int> adj[n];

        for(auto it : richer) {
            int u = it[0];
            int v = it[1];

            adj[v].push_back(u);
        }

        vector<int> ans(n);

        for(int i = 0; i < n; i++) {
            ans[i] = i;

            vector<int> vis(n, 0);

            dfs(i, adj, quiet, ans, vis, i);
        }

        return ans;
    }
};