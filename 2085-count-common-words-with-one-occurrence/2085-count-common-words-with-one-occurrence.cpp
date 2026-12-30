class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        unordered_map<string,int>mp,ump;
        int count=0;
        for(auto str:words1) mp[str]++;
        for(auto str:words2) ump[str]++;
        for(auto str:words1) if(mp[str]==ump[str] && mp[str]==1) count++;
        return count;
    }
};