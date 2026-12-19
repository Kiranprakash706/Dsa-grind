class Solution {
public:
bool helper(int mid, vector<int>bloomDay, int m , int k){
    int bouq=0;
    int flow=0;
    for(int i=0;i<bloomDay.size();i++){
        if(bloomDay[i]<=mid){
            flow++;
            if(flow==k){
                bouq++;
                flow=0;
            }
        }
        else{
            flow=0;

        }
    }
    return (bouq>=m);
    
}
    int minDays(vector<int>& bloomDay, int m, int k) {
        int lb=1;
        int ans=-1;
        int hb=*max_element(bloomDay.begin(), bloomDay.end());
        while(lb<=hb){
            int mid=lb+(hb-lb)/2;
            if(helper(mid, bloomDay, m ,k)){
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