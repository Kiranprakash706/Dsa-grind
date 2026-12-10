class Solution {
public:
    bool isPalindrome(string s) {
      string res="";
        
        for(int i=0;i<s.length();i++){
            if(isalnum(s[i])){
                if(isupper(s[i])){
                    s[i]=tolower(s[i]);
                }
                res+=s[i];
            }
        }
        int i=0;
        int j=res.length()-1;
        while(i<=j){
            if(res[i]==res[j]){
                i++;
                j--;
            }
            else{
                return false;
            }
        }
        return true;
    }
};