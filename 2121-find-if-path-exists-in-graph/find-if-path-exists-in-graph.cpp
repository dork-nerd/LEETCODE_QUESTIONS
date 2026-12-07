class Solution {
public:
    vector<int> visi;
    vector<vector<int>> edg;
    void rec(int n){
        if(visi[n]==1) return;
        visi[n]=1;
        for(int i=0;i<edg[n].size();i++){
            if(visi[edg[n][i]]==1) continue;
            rec(edg[n][i]);
        }
    }
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        if(source==destination) return true;
        visi.resize(n);
        edg.resize(n);
        for(int i=0;i<edges.size();i++){
            edg[edges[i][0]].push_back(edges[i][1]);
            edg[edges[i][1]].push_back(edges[i][0]);
        }
        rec(source);
        if(visi[destination]==1) return true;
        else return false;
    }
};