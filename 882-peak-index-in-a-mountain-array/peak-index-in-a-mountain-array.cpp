class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int ans=0;
        int lb=0;
        int hb=arr.size()-1;
        while(lb<hb){
            int mid=lb+(hb-lb)/2;
            if(arr[mid]<=arr[mid+1]){
                ans=mid+1;
                lb=mid+1;

            }
            else{
                ans=mid;
                hb=mid;
            }
        }
        return ans;
    }
};