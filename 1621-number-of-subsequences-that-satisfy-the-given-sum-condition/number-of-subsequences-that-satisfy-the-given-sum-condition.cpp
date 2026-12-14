class Solution {
public:
int MOD=1000000007;
    int numSubseq(vector<int>& nums, int target) {
        int left=0;
        int right =nums.size()-1;
        int cnt=0;
        vector<int> power(nums.size(), 1);
        for(int i=1;i<power.size();i++){
            power[i]=(power[i-1]*2)%MOD;
        }
        sort(nums.begin(), nums.end());
        while(left<=right){
        int sum=nums[left]+nums[right];
        if(sum<=target){
            int ans=power[right-left];
            cnt=(cnt+ans)%MOD;
            left++;
        }
        else{
                right--;
        }
        }
        return cnt%MOD;
    }
};