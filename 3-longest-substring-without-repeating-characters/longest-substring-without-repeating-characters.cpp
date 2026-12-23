class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int >mapp;
        int ans_size=0;
        int temp=0;
        int start=0;
        for(int i=0;i<s.length();i++){
            if(i==0){
                temp++;
                mapp[s[i]]=i;
                ans_size=max(ans_size, temp);
                continue;
            }
            if(mapp.count(s[i])){
                if(mapp[s[i]]>=start){
                     ans_size=max(ans_size, temp);
                     start=mapp[s[i]]+1;
                     temp = i - start + 1;
                     mapp[s[i]]=i;
                     
                }
                else{
                  temp++;
                  mapp[s[i]]=i;
                }
            }
            else{
                temp++;
                mapp[s[i]]=i;
            }
        }
        return max(ans_size,temp);
    }
};