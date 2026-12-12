class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long maxfirst = 0;
        long long maxsecond = 0;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>abs(nums[maxfirst])) maxfirst = i;
        }
        if(maxfirst==0) maxsecond =1;
        for(int i=0;i<nums.size();i++){
            if(abs(nums[i])>abs(nums[maxsecond]) && i!=maxfirst) maxsecond = i;
        }
        long long prod = 1LL*nums[maxfirst]*nums[maxsecond];
        if(prod<0) return prod*(-100000LL);
        else return prod*(100000LL);
    }
};