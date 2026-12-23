class Solution {
public:
int m = 1e9+7;
    int f(int idx,vector<int>&nums,vector<vector<int>>&dp,int prev){
        if(idx == nums.size()){
            return dp[idx][prev] = 1;
        }
        if(dp[idx][prev]!=-1)
            return dp[idx][prev];
        int ct = 0;
        if(prev == 0){
            for(int i=1;i<=nums[idx];i++){
                ct = (ct+f(idx+1,nums,dp,i))%m;
            }
        }
        else {
            if(prev-1<=nums[idx] && prev-1>=1){
            ct = (ct+f(idx+1,nums,dp,prev-1))%m;
        }
        if(prev<=nums[idx] && prev>=1){
            ct = (ct+f(idx+1,nums,dp,prev))%m;
        }
        if(prev+1<=nums[idx]){
            ct = (ct+f(idx+1,nums,dp,prev+1))%m;
        }
        }
        
        /*
        for(int i=1;i<=nums[idx];i++){
            int tmp = abs(i-prev);
            if(prev!=0 && tmp<=1){
                ct = (ct+f(idx+1,nums,dp,i))%m;
            }
            else if(prev==0){
                
            }
        }
        */
        return dp[idx][prev] = ct;
    }
    int countGoodArrays(vector<int>& nums) {
        int n = nums.size();
        if(n==1) return nums[0];
        vector<vector<int>>dp(n+1,vector<int>(101,-1));
        int prev = 0;
        return f(0,nums,dp,prev)%m;
    }
};