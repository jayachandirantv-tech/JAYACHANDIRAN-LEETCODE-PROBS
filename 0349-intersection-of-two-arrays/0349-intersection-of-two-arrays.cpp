class Solution {
public:
    vector<int> intersection(vector<int>& nums1, vector<int>& nums2) {
       unordered_map<int,int>mp,ump;
       vector<int>res;
       for(auto num:nums1) mp[num]++;
       for(auto num:nums2){
        ump[num]++;
        if(ump[num]==1 && mp[num]>0){
            res.push_back(num);
        }
       }
       return res;
    }
};