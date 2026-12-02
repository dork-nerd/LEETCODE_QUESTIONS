class Solution {
public:
    int findJudge(int n, vector<vector<int>>& trust) {
        vector<int> vec(n);
        vector<int> vec1(n);
        for(int i=0;i<trust.size();i++){
            vec[trust[i][0]-1]++;
            vec1[trust[i][1]-1]++;
        }
        for(int i=0;i<n;i++){
            if(vec[i]==0 && vec1[i]==n-1) return i+1;
        }
        return -1;
    }
};