class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
        int n=1;
        int cnt=0;
        int i=0;
        while(i<arr.size()){
            if(arr[i]==n){
                i++;
                n++;
            }
            else{
                cnt++;
                n++;
                if(cnt==k){
                    return n-1;
                }
            }
            
        }
      return  arr[arr.size()-1]+(k-cnt);
    }
};