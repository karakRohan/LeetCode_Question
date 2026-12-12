class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i=0;i<nums.size();i++){
            nums[i]=abs(nums[i]);
        }
        sort(nums.begin(),nums.end());
        int a=nums[nums.size()-2];
        int b=nums[nums.size()-1];
        long long res=1LL*a*b*100000;
        return res;
    }
};