class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
      int N=nums.size();
      unordered_map<int,int>mp;
      for(int in=0;in<N;in++){
        mp[nums[in]]=in;
      }
      int opsize=operations.size();
      for(int in=0;in<opsize;in++){
        // val that we get from the operations;
          int val=operations[in][0];
          int ch=operations[in][1];
                  
          int pos=mp[val];
          mp[ch]=pos;
          nums[pos]=ch;
      }
      return nums; 
    }
};