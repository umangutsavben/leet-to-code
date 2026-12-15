class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n = nums.size();
        int lo = 0 ;
        int hi = n-1;
        while(hi-lo>1){
            int mid = (lo+hi)/2;
            if(nums[mid]!=nums[mid-1] && nums[mid]!=nums[mid+1]) return nums[mid];
            if((mid-lo+1)%2==0){
                if(nums[mid]==nums[mid-1])
                    lo = mid+1;
                else hi = mid-1;
            }
            else{
                if(nums[mid]==nums[mid-1])
                    hi = mid;
                else lo = mid;
            } // [1,1,4,4,7]
        }
        return nums[lo];
    }
};