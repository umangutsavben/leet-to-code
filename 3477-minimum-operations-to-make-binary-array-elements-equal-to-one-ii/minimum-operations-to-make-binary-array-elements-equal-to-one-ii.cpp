class Solution {
public:
    int minOperations(vector<int>& nums) {
        int n = nums.size();
        int ct = 0;
        int parity = 0;
        for(int i=0;i<n;i++){
            if(nums[i]==0  && parity == 0){
                ct++;
                parity = !parity;
            }
            else if(nums[i]==1 && parity ==1){
                ct++;
                parity = !parity;
            }
        }
        return ct;
    }
};