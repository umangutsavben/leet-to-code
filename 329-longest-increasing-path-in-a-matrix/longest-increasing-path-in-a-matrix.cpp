class Solution {
public:
    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();
       // vector<pair<int,int>>adj[m*n];
       vector<int>adj[m*n];
        int row[] = {0,0,-1,1};
        int col[] = {1,-1,0,0};
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                for(int t=0;t<4;t++){
                    int r = row[t] + i;
                    int c = col[t] + j;
                    if(r<n && r>=0 && c<m && c>=0){
                        if(matrix[i][j]<matrix[r][c]){
                            adj[i*m+j].push_back(r*m+c);
                        }
                    }
                }
            }
        }
        vector<int>indeg(n*m);
        queue<int>q;
        for(int i=0;i<m*n;i++){
            for(auto it:adj[i])
                indeg[it]++;
        }
        //queue<int>q;
        vector<int>vis(n*m,-1);
        for(int i=0;i<n*m;i++){
            if(indeg[i]==0) {
                q.push(i);
                vis[i] =1;
            }
        
        }
        int ct =0;
        while(!q.empty()){
            int k = q.size();
            ct++;
            for(int i=0;i<k;i++){
                int node = q.front();
                q.pop();
                for(auto it:adj[node]){
                    indeg[it]--;
                    if(indeg[it]==0){
                        q.push(it);
                    }
                }
            }
        }
        return ct;
    }
};