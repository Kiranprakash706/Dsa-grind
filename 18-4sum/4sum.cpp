class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        set<vector<int>>st;
        int n=nums.size();
        for(int i=0;i<n-3;i++){
            for(int j=i+1;j<n-2;j++){
               int l=j+1;
               int k=n-1;
               while(l<k){
               long long sum=(long long )nums[i]+nums[j]+nums[l]+nums[k];
               if(sum==target){
                st.insert({nums[i],nums[j], nums[l], nums[k]});
                l++;
                k--;
               } 
               else if(sum<target){
                l++;
               }
               else{
                k--;
               }
            }
            }
        }

        
        return vector<vector<int>>(st.begin(), st.end());
    }
};