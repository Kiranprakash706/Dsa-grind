class Solution {
public:
    bool isSubsequence(string s, string t) {
       map<int ,char>mapp;
        for(int i=0;i<s.length();i++){
            mapp[i]=s[i];
        }
        auto it=mapp.begin();
        for(int i=0;i<t.length();i++){
            if(it->second==t[i]){
                
               it=mapp.erase(it);
               if(it==mapp.end()){
                break;
               }
                
            }
        }
        return(mapp.empty());
    }
};