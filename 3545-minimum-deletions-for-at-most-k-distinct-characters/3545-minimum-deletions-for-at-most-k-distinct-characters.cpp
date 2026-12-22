class Solution {
public:
    int minDeletion(string s, int k) {
      unordered_map<char,int>mp;
      for(auto ch:s) mp[ch]++;
      if(mp.size()<=k) return 0;

      vector<int>freq;

      for(auto it:mp) freq.push_back(it.second);
     
      sort(freq.begin(),freq.end());
      int tot=0;
     for(int in=0; in<freq.size()-k;in++){
        tot+=freq[in];
     }
     return tot;
    }
};