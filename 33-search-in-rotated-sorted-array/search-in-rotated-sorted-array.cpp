class Solution {
public:
    int search(vector<int>& nums, int target) {
        int lb=0;
        int hb=nums.size()-1;
        while(lb<=hb){
            int mid = lb-(lb-hb)/2;
            if(nums[mid]==target){
                return mid;
            }
           if(nums[mid]>=nums[lb]){
            if(target<=nums[mid] && target>=nums[lb]){
                hb=mid-1;
            }
            else{
                lb=mid+1;
            }
           }
           else{
            if(target>=nums[mid] && target<=nums[hb]){
                lb=mid+1;
            }
            else{
                hb=mid-1;
            }

           }
        }
        return -1;
    }
};