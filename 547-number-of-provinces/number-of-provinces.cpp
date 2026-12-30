class Solution {
public:
    void dfs(int node, vector<vector<int>>&isConnected, vector<int>&visited){
        visited[node]=1;
        for(int j=0;j<isConnected[node].size();j++){
            if(!visited[j] && isConnected[node][j]==1){
                dfs(j, isConnected,visited);
            }
        }
      
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int cnt=0;
        int n=isConnected.size();
        vector<int>visited(n,0);
        for(int i=0;i<n;i++){
            if(!visited[i]){
                cnt++;
                dfs(i, isConnected, visited);
            }
        }
        return cnt;
    }
};