class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {

        unordered_map<int,int>numberToIndex;
        // Store each number's index
        for (int i=0;i<nums.size();i++)numberToIndex[nums[i]]=i;
        // Process all operations
        for (int i=0;i<operations.size();i++) {
            int oldNumber=operations[i][0],newNumber=operations[i][1],index=numberToIndex[oldNumber];
            nums[index]=newNumber;
            numberToIndex[newNumber]=index;
        }
        return nums;
    }
};