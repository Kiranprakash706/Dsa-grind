class Solution {
public:
    int findMin(vector<int>& nums) {
        int ans=INT_MAX;
        int lb=0;
        int hb= nums.size()-1;
        while(lb<=hb){
            int mid=lb-(lb-hb)/2;
            if(nums[mid]>=nums[lb] && nums[mid]>=nums[hb]){
                ans=min(ans,nums[hb]);
                lb=mid+1;
            }
            else{
                ans=min(ans, nums[mid]);
                hb=mid-1;
            }
        }
        return ans;
    }
};