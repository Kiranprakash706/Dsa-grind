class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int ans=0;
        int lb=0;
        int hb=nums.size()-1;
        while(lb<hb){
            int mid=lb+(hb-lb)/2;
            if(nums[mid]<nums[mid+1]){
                lb=mid+1;
                ans=mid+1;

            }
            else{
                ans=mid;
                hb=mid;
            }
        }
          
        return ans;
    }
};