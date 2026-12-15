class Solution {
public:
    void dfs(int src, vector<vector<int>>& isConnected, vector<bool>& visited){
        int n = isConnected.size();
        visited[src] = true;
        for(int i = 0; i < n; i++){
            if(!visited[i] && isConnected[src][i] == 1){
                dfs(i, isConnected, visited);
            }
        }
    }
    int findCircleNum(vector<vector<int>>& isConnected) {
        int provinces = 0;
        int n = isConnected.size();

        vector<bool> visited(n, false);

        for(int i = 0; i < n; i++){
            if(!visited[i]){
                dfs(i, isConnected, visited);
                provinces++;
            }
        }
        return provinces;
    }
};