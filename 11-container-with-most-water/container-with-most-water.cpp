class Solution {
public:
    int maxArea(vector<int>& height) {
     int i=0;
     int j=height.size()-1;
     int sum=0;
     int maxsum=0;
     while(i<j){
        if(height[i]<=height[j]){
            sum=height[i]*(j-i);
            maxsum=max(sum, maxsum);
            i++;
       
     }   
     else{
        sum=height[j]*(j-i);
        maxsum=max(maxsum, sum);
        j--;
     }
     }
     return maxsum;

    }
};