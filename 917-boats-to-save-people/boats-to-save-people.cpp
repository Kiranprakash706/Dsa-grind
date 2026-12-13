class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        int bt=0;
        sort(people.begin() , people.end());
       int i=0;
       int j=people.size()-1;
       while(i<=j){
        if(i==j){
            bt++;
            break;  
        }
        int sum=people[i]+people[j];
        if(sum<=limit){
            bt++;
            i++;
            j--;
        }
        else{
            bt++;
            j--;
        }

       }
       return bt;
    }
};