class Solution {
public:
    long long int f(vector<int>&nums,vector<int>&cost,long long int val){
        //int val = nums[idx];
        long long int ct = 0;
        int n = nums.size();
        for(int i=0;i<n;i++){
            ct = ct + abs(val-nums[i])*cost[i];
        }
        return ct;
    }
    long long minCost(vector<int>& nums, vector<int>& cost) {
        long long int n = nums.size();
        long long int l = 1;
        long long int r = 1e6;
        long long int res = f(nums,cost,1);
        while(r-l>1){
            long long int mid = (l+r)/2;
            long long int c1 = f(nums,cost,mid);
            long long int c2 = f(nums,cost,mid+1);
            //res = min(c1,c2)
            if(c1>c2){
                res = min(c2,res);
                l = mid+1;
            }
            else{   
                res = min(c1,res);
                r = mid;
            }
        }
        return min(f(nums,cost,l),f(nums,cost,r));
    }
};