class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int pos=-1;
       int lb=0;
       int hb=nums.size()-1;
       while(lb<=hb){
        int mid=lb-(lb-hb)/2;
        if(nums[mid]==target){
            return mid;
        }
        else if(nums[mid]<target){
            lb=mid+1;

        }
        else{
            pos=mid;
            hb=mid-1;
        }

       }
       return ((pos==-1)?nums.size():pos);
    }
};