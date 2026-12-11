class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        vector<int> ind(1000001,-1);
        for(int i=0;i<nums.size();i++){
            ind[nums[i]] = i;
        }
        for(int i=0;i<operations.size();i++){
            ind[operations[i][1]] = ind[operations[i][0]];
            ind[operations[i][0]] = -1; 
        }
        for(int i=0;i<ind.size();i++){
            if(ind[i]!=-1){
                nums[ind[i]] = i; 
            }   
        }
        return nums;
    }
};