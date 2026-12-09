class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        int i=0;
        int j=n-1;
        int sum=0;
        int leftmax, rightmax=0;
        while(i<j){
            if(height[i]<=height[j]){
                if(height[i]<=leftmax){
                    sum+=(leftmax-height[i]);
                }
                else{
                    leftmax=height[i];
                }
                i++;
            }
            else{
                if(height[j]<rightmax){
                    sum+=(rightmax-height[j]);
                }
                else{
                    rightmax=height[j];

                }
                j--;
            }
        }
        return sum;
    }
};