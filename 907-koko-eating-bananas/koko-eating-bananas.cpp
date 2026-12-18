class Solution {
public:
    int helper(int mid, vector<int>&piles, int h){
        long long  cnt=0;
        for(auto &pile:piles){
            long long val=(pile+mid-1)/mid;
            cnt+=val;
        }
        return cnt<=h;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int lb=1;
        int hb=1e9;
        int ans=-1;
        while(lb<=hb){
            int mid=lb+(hb-lb)/2;
            if(helper( mid, piles, h)){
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