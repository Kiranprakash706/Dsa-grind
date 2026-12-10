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
       
       for( int j=i+1;j<nums.size();j++){
        if(nums[j]!=0){
            swap(nums[i], nums[j]);
            i++;

        }

       }
        }
        
    }
};