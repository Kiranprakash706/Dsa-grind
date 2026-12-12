class Solution {
public:
    bool isHappy(int n) {
        int  num=0;
        set<int>st;
        while(n){
           int val=n%10;
           num+=val*val;
           n=n/10;
           if(num==1 && n==0){
            return true;
           }
           else if(n==0 && st.count(num) ){
            return false;
           }
           else if(n==0){
            n=num;
            st.insert(num);
            num=0;
           }
          

        }
        return false;
    }
};