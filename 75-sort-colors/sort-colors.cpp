class Solution {
public:
    void sortColors(vector<int>& nums) {
        int ind=-1;
        for(int i=0;i<nums.size();i++){
            if(nums[i]==0){
                ind =i;
                break;
            }
        }
        int i=0;
        int j=ind;
        if(ind!=-1){
        while(j<nums.size()){
            if(nums[j]==0){
                swap(nums[i], nums[j]);
                j++;
                i++;
            }
            else{
                j++;
            }
        }
        }
        ind=-1;
        for( i=0;i<nums.size();i++){
            if(nums[i]==2){
                ind =i;
                break;
            }
        }
        i=nums.size()-1;
        j=ind;
        if(ind!=-1){
        while(j<=i){
            if(nums[j]==2 && nums[i]!=2){
                swap(nums[i], nums[j]);
                i--;
                j++;
            }
            else if(nums[j]==2 && nums[i]==2){
                i--;
            }
            else{
                j++;
            }
        }
        }
    }
};