class Solution {
public:
    void sortColors(vector<int>& nums) {
        int left=0;
        int curr=0;
        int right=nums.size()-1;
        while(curr<=right){
            if(nums[curr]==0){
                swap(nums[left], nums[curr]);
                    curr++;
                    left++;

                
            }
            else if(nums[curr]==1){
                curr++;
            }
            else{
                swap(nums[curr], nums[right]);
                right--;
            }
        }
        
    }
};