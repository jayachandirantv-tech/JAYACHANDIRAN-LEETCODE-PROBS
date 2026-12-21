class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
       unordered_map<int,int>mp;
       vector<int>res;
       for(int num:nums) mp[num]++;
       set<int>st(nums.begin(),nums.end());
       priority_queue<pair<int,int>>q;
       for(int num:st) q.push({mp[num],num}); int count=0;
       while(count<k && !q.empty()){
         auto[occur,num]=q.top();
          res.push_back(num);
          q.pop();
          count++;
       } 
       return res;
    }
};