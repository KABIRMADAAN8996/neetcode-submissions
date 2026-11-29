class Solution {
public:
    bool validTree(int n, vector<vector<int>>& adj) {
        vector<vector<int>> edges(n);
        for (const auto& e : adj) {
            edges[e[0]].push_back(e[1]);
            edges[e[1]].push_back(e[0]);
        }

        vector<bool> visited(n, false);
        queue<pair<int, int>> q;
        q.push({0, -1});
        visited[0] = true;
        int count = 0;
        while(q.size() > 0){
            int u = q.front().first;
            int parU = q.front().second;
            q.pop();
            count++;
            for(int v : edges[u]){
                if(!visited[v]){
                    visited[v] = true;
                    q.push({v,u});
                }else if(parU != v) return false;
            }
        }

        return count == n;
    }
};
