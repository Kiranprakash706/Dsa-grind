class Solution {
public:
bool possible(int mid, vector<int>candies, long long k){
    long long cnt=0;
    for(int i=0;i<candies.size();i++){
        long long temp=(long long)candies[i]/mid;
        cnt+=temp;
    }
    return (cnt>=k);
}
    int maximumCandies(vector<int>& candies, long long k) {
        // long long  a =accumulate(candies.begin(), candies.end(),0LL);
        // if(a<k){
        //     return 0;
        // }
        long long  ans=0;
        long long  lb=1;
        long  long  hb=*max_element(candies.begin(), candies.end());
        while(lb<=hb){
            long long  mid =lb+(hb-lb)/2;
            if(possible(mid, candies, k)){
                ans=mid;
                lb=mid+1;
            }
            else{
                hb=mid-1;
            }
        }
        return ans;
    }
};