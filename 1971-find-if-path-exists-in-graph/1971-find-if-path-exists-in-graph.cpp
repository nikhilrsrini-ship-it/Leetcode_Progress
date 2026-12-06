class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        unordered_map<int,vector<int>>graph;
        for(auto edge : edges){
            graph[edge[0]].push_back(edge[1]);
            graph[edge[1]].push_back(edge[0]);
        }
        vector<bool>vis(n,false);
        queue<int>q;
        q.push(source);
        while(!q.empty()){
            int curr = q.front();
            q.pop();
            if(curr == destination) return true;
            for(int neigh : graph[curr]){
                if(!vis[neigh]){
                    q.push(neigh);
                    vis[neigh] = true;
                }
            }
        }
        return false;
    }
};