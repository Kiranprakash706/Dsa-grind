class Solution {
public:
    int mySqrt(int x) {
    int pos=-1;
    if(x==0){
        return 0;
    }
    if(x==1){
        return 1;
    }
    int lb=1;
    int hb=x;
    while(lb<=hb){
        int mid=lb-(lb-hb)/2;
        long long  sq=1ll*mid*mid;
        if(sq==x){
            return mid;
        }
        else if(sq<x){
            pos=mid;
            lb=mid+1;
        }
        else{
                hb=mid-1;
        }
    }
    return pos;
    }
};