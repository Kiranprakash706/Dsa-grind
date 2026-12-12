class Solution {
public:
    int maxOperations(vector<int>& nums, int k) {
        unordered_map<int, int> mapp;
        int ans=0;
        for(int i=0;i<nums.size();i++){
            int tar=k-nums[i];
            if(mapp.count(tar) && mapp[tar]>0){
                ans++;
                mapp[tar]--;
            }
            else{
                mapp[nums[i]]++;
            }
        }
        return ans;
    }
};