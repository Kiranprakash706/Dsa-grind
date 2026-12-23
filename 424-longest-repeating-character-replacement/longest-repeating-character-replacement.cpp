class Solution {
public:
    int characterReplacement(string s, int k) {
        unordered_map<char, int>mapp;
       int l=0;
       int r=0;
       int maxlen=0;
       int maxfreq=0;
       int temp_len=0;
       for(r=0;r<s.length();r++){
        mapp[s[r]]++;
        maxfreq=max(maxfreq,mapp[s[r]]);
        while((r-l+1) - maxfreq > k){
            mapp[s[l]]--;
            l++;
            // maxfreq=0;
            //     for(auto it:mapp){
            //         maxfreq=max(maxfreq, it.second);
            //     }

        }
        temp_len=r-l+1;
        
        maxlen=max(maxlen, temp_len);


       }
       return maxlen;
    }
};