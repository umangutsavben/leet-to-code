class Solution {
public:
    int findMin(vector<int>& nums) {
        int n = nums.size();
        int lo = 0;
        int hi = n-1;
        while(hi-lo>1){
            int mid = (hi+lo)/2;
            // if(nums[lo]<nums[hi]){
            //     if(nums[lo]>nums[mid] && ){
            //         lo = mid;
            //     }
            //     else if(nums[lo]<nums[mid]){
            //         hi = mid-1;
            //     }
            // }
            // else{
            //     if(nums[hi]<nums[mid]){
                    
            //     }
            //     else{

            //     }
            // }. [6,7,0,1,2,4,5]

            if(nums[mid]<nums[lo]){
                hi = mid;
            }
            else if(nums[hi]<nums[mid]) {
                lo = mid;
            }
            else{
                return nums[lo];
            }
        }
        return min(nums[lo],nums[hi]);
    }
};