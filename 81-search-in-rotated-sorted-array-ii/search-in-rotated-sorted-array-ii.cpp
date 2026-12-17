class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int lb=0;
        int hb=nums.size()-1;
        while(lb<=hb){
            int mid=lb-(lb-hb)/2;
            if(nums[mid]==target){
                return true;
            }
            if(nums[mid]==nums[lb]&& nums[mid]==nums[hb]){
                lb++;
                hb--;
            }
            else if(nums[mid]>=nums[lb]){
                if(nums[mid]>=target && nums[lb]<=target){
                    hb=mid-1;
                }
                else{
                    lb=mid+1;
                }
            }
            else{
                if(nums[mid]<=target && nums[hb]>=target){
                    lb=mid+1;
                }
                else{
                    hb=mid-1;
                }

            }
        }
        return false;
    }
};