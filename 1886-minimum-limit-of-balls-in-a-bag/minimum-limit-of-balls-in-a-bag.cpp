class Solution {
public:
bool possible(vector<int>&nums, int mid, int maxOperations){
    int cnt=0;
    for(int i=0;i<nums.size();i++){
        int ops=(nums[i]-1)/mid;
        cnt+=ops;
        if(cnt>maxOperations){
            return false;
        }
    }
    return true;
}
    int minimumSize(vector<int>& nums, int maxOperations) {
        int lb=1;
       int hb=*max_element(nums.begin(), nums.end());
       int ans=-1;
        while(lb<=hb){
            int mid=lb+(hb-lb)/2;
            if(possible(nums, mid, maxOperations)){
                ans=mid;
               hb=mid-1; 
            }
            else{
                lb=mid+1;
            }
        }
        return ans;


           }
};