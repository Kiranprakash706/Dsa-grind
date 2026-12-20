class Solution {
public:
bool possible(int n, vector<int>quantities, int mid ){
    long long  cnt=0;
    for(int i=0;i<quantities.size();i++){
        long long temp=(quantities[i]+mid-1)/mid;
        cnt+=temp;
    }
    return (cnt<=n);
}
    int minimizedMaximum(int n, vector<int>& quantities) {
        int lb=1;
        int ans=-1;
        int hb=*max_element(quantities.begin(),quantities.end());
        while(lb<=hb){
            int mid=lb+(hb-lb)/2;
            if(possible(n , quantities, mid)){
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