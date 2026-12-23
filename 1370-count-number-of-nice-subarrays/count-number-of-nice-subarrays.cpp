class Solution {
public:
int atmost(vector<int>&nums, int k ){
    int l=0;
    int r=0;
    int cnt=0;
    int ans=0;
    for(r=0;r<nums.size();r++){
        if(nums[r]%2!=0){
            cnt++;
        }
        while(cnt>k){
            if(nums[l]%2!=0){
                cnt--;
            
            }
            l++;
        }
        ans+=(r-l+1);
    }
    return ans;
}
    int numberOfSubarrays(vector<int>& nums, int k) {
       if(nums.size()<k){
        return 0;
       }
       else{
        return (atmost(nums,k)-atmost(nums, k-1));
       }
    }
};