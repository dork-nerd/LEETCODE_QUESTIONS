class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        if(source==destination) return true;
        vector<int> visited(n);
        vector<vector<int>> l(n);
        for(int i=0;i<edges.size();i++){
            l[edges[i][0]].push_back(edges[i][1]);
            l[edges[i][1]].push_back(edges[i][0]);
        }
        queue<int> q;
        q.push(source);
        visited[source] = 1;
        while(q.empty()==false){
            int ele = q.front();
            q.pop();
            if(ele==destination) return true;
            for(int i=0;i<l[ele].size();i++){
                if(visited[l[ele][i]]==1) continue;
                q.push(l[ele][i]);
                visited[l[ele][i]] = 1;
            }
        }
        return false;
    }
};