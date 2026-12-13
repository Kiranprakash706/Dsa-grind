class Solution {
public:
    void rotate(vector<int>& nums, int k) {
       if(k%nums.size()==0){
        return;
       }
       int i=0;
       int ind = k%nums.size();
       reverse(nums.begin(), nums.end());
       reverse(nums.begin(), nums.begin()+ind );
       reverse(nums.begin()+ind, nums.end());

    }
};