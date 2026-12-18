class Solution {
public:
bool helper(int mid, vector<int >&nums,int k){
    int cnt=1;
    int sum=0;
    for(int i=0;i<nums.size();i++){
        if(nums[i]>mid){
            return false;
        }
        if(sum+nums[i]<=mid){
            sum+=nums[i];
        }
        else{
            cnt++;
            sum=0;
            if(sum+nums[i]<=mid){
            sum=nums[i];
        }
            
        }
        
    }
    return (cnt<=k);
}
    int splitArray(vector<int>& nums, int k) {
       int lb=0;
       int hb=1e9;
       int ans=-1;
       while(lb<=hb){
        int mid=lb+(hb-lb)/2;
        if(helper(mid, nums, k)){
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