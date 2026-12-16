class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        if(nums.size()==1){
            return nums[0];
        }
        int lb=0;
        int hb=nums.size()-1;
        while(lb<=hb){
            int mid=lb-(lb-hb)/2;
            if(mid==0|| mid==nums.size()-1){
                return nums[mid];
            }
            if(mid%2==0){
                if(nums[mid]==nums[mid-1]){
                    hb=mid-2;
                }
                else if(nums[mid]==nums[mid+1]){
                    lb=mid+2;
                }
                else{
                    return nums[mid];
                }
            }
            else{
                if(nums[mid]==nums[mid-1]){
                    lb=mid+1;
                }
                else if(nums[mid]==nums[mid+1]){
                    hb=mid-1;
                }
                else{
                    return nums[mid];
                }

            }
             
        }
        return -1;
    }
};