class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int ind=-1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                ind=i;
                break;
            }
        }
        if(ind!=-1){
        int i=ind;
        int j=ind+1;
        while(j<nums.size()){
            if(nums[i]==0 && nums[j]!=0){
                swap(nums[i], nums[j]);
                i++;
                j++;

            }
            while(i<nums.size() &&nums[i]!=0){
                i++;
                j=i+1;
            }
            while( j<nums.size() && nums[j]==0){
                j++;
            }

        }
        }
        
    }
};