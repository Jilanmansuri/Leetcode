class Solution {
public:

    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        vector<bool> visited(n, false);
        queue<int>q;

        for(auto e:edges){
           adj[e[0]].push_back(e[1]);
           adj[e[1]].push_back(e[0]);
        };
        q.push(source);
       

        while(!q.empty()){
              int node = q.front();
              q.pop();
              if(node == destination){
                return true;
              }
              for(int x:adj[node]){
                if(!visited[x]){
                    visited[x]=true;
                    q.push(x);
                }
              }
        }
        return false;
    } 
};