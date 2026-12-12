class Solution {
public:
    char repeatedCharacter(string s) {
        vector<int> word(26, 0);
        for(char c: s){
            if(word[c - 'a'] == 1)return c;
            else word[c -'a'] = 1;
        }
        return 'a';
    }
};