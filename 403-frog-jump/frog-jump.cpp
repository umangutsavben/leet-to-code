class Solution {
public:
    bool f(int i,int k,vector<int>&stones,map<int,int>&mp,vector<vector<int>>&dp){
        if(i==stones.size()-1){
            return true;
        }
        if(dp[i][k]!=-1) return dp[i][k];
        if(i>=stones.size()) return false;
        bool a=false,b=false,c=false;
        if(k>0 && mp.find(stones[i]+k)!=mp.end()){ 
            a = f(mp[stones[i]+k],k,stones,mp,dp);
        }
        if(mp.find(stones[i]+k+1)!=mp.end()){
            b = f(mp[stones[i]+k+1],k+1,stones,mp,dp);
        }
        if(k-1 > 0 && mp.find(stones[i]+k-1)!=mp.end()){
            c = f(mp[stones[i]+k-1],k-1,stones,mp,dp);
        }
        return dp[i][k] = a | b | c;
    }
    bool canCross(vector<int>& stones) {
        int n = stones.size();
        map<int,int>mp;
        vector<vector<int>>dp(n,vector<int>(3000,-1));
        if(n == 1) return true;
        for(int i=0;i<n;i++){
            mp[stones[i]] = i;
        }
        //if(stones[1] != 1) return false;
        return f(0,0,stones,mp,dp);
        // vector<vector<int>>dp(n+1,vector<int>());
        // dp[1] = 1;
        // if(stones[1]-stones[0]==1){
        //     return false;
        // }
        // dp[2] = 1;
        // for(int i=3;i<n+1;i++){
        //     dp[i] = dp[i-1] + 
        // }
    }
};