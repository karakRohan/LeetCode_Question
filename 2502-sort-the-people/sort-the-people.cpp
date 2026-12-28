class Solution {
public:
    vector<string> sortPeople(vector<string>& names, vector<int>& heights) {
        unordered_map<int,string> m;
        // map each height to corresponding name
        for(int i=0;i<heights.size();i++) m[heights[i]]=names[i];
        // sort heights in ascending order
        sort(heights.begin(),heights.end());
        vector<string> ans;
        // traverse from tallest to shortest
        for(int i=heights.size()-1;i>=0;i--)ans.push_back(m[heights[i]]);
        return ans;
    }
};