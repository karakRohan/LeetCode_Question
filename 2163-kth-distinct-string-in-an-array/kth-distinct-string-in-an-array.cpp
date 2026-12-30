class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n=arr.size();
        // store the frequency of the strings in the map
        unordered_map<string,int> freq;
        for(auto str:arr)freq[str]++;
        // now find the kth distinct string
        for(auto str:arr)
        {
            if(freq[str]==1) k--;
            if(k==0)return str;
        }
        return "";
    }
};