class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
       
       int lb=0;
       int hb=arr.size()-1;
       while(lb<=hb){
        int mid=lb-(lb-hb)/2;
        int miss=arr[mid]-(mid+1);
        if(miss>=k){
            hb=mid-1;
        }
        else{
            lb=mid+1;
        }
       }
       return hb+1+k; 
    }
};