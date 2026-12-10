class Solution {
public:
    bool isPalindrome(string s) {
        string res="";
        for(int i=0;i<s.length();i++){
            if(s[i]>='A' && s[i]<='Z'){
                s[i]=s[i]-'A'+'a';
            }
            
        }
        for(int i=0;i<s.length();i++){
            if((s[i]>='a' && s[i]<='z') ||(s[i]>='0' && s[i]<='9')){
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