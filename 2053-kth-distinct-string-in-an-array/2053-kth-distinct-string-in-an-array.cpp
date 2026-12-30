class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int N = arr.size();
        int count=0;
        unordered_map<string,int>mp;
        for(auto str:arr) mp[str]++;
        for(auto str:arr){
            if(mp[str]==1){
                count++;
            }
            if(count==k){
                return str;
            }
        }
        return "";
    }
};