class Solution {
public:
bool helper(int mid, vector<int>&weights, int days){
    long long  cnt=0;
    int day=1;
    for(int i=0;i<weights.size();i++){
        if(weights[i]>mid){
            return false;
        }
        if(cnt+weights[i]<=mid){
            cnt+=weights[i];
        }
        else{
            day++;
            cnt=0;
            if(cnt+weights[i]<=mid){
                cnt+=weights[i];
            }
        }
    }
    return (day<=days);
  
}
    int shipWithinDays(vector<int>& weights, int days) {
        int lb=1;
        int hb=1e9;
        int ans=-1;
        while(lb<=hb){
            int mid=lb+(hb-lb)/2;
            if(helper(mid, weights, days)){
                    ans=mid;
                    hb=mid-1;
            }
            else{
                    lb=mid+1;
            }
        }
        return ans;
    }
};