class Solution {
public:
    string reverseWords(string s) {
        stack<string>st;
        string res="";
        int i=0;
        int j=s.length()-1;
        while(i<j){
            if(isspace(s[i])){
                i++;
            }
            if(isspace(s[j])){
                j--;
            }
            if(!isspace(s[i]) && !isspace(s[j])){
                break;
            }
        }
        for(int k=i;k<=j;k++){
            if(isspace(s[k])){
                if(res!=""){
                    st.push(res);
                    res="";
                }
                else{
                    continue;
                }
            }
            else{
                res+=s[k];
            }
        }
        if(res!="")st.push(res);
        s="";
        while(!st.empty()){
            string temp=st.top();
            st.pop();
            s+=temp;
            if(!st.empty())s+=" ";
        }

        return s;
    }
};