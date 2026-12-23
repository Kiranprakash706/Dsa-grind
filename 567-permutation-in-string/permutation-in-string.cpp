class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        if(s1.length()>s2.length()){
            return false;;
        }
        unordered_map<char, int>mapp1;
        unordered_map<char, int >mapp2;
        for(int i=0;i<s1.length();i++){
            mapp1[s1[i]]++;
            mapp2[s2[i]]++;

        }
        if(mapp1==mapp2){
            return true;
        }
        for(int i=s1.length(); i<s2.length();i++){
            mapp2[s2[i]]++;
            mapp2[s2[i-s1.length()]]--;
            if(mapp2[s2[i-s1.length()]]==0){
                mapp2.erase(s2[i-s1.length()]);
            }
            if(mapp1==mapp2){
                return true;
            }
        }
        return false;
        
    }
};