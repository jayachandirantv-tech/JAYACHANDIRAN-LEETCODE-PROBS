class Solution {
public:
    int minDeletion(string s, int k) {
       int count=0;
       unordered_map<char,int>mp;
       for(auto ch:s) mp[ch]++; // this is for the counting

       if(mp.size()<=k) return 0;
       set<char>st(s.begin(),s.end());
       int avai=st.size();

       priority_queue<pair<int,char>,vector<pair<int,char>>,greater<pair<int,char>>>q;

       for(auto ch:st) q.push({mp[ch],ch});

       int tot=0;

       while( count<avai-k && !q.empty()){
        auto [occur,ch]=q.top();
        tot+=occur;
        q.pop();
        count++;
       }
       
    return tot;
    }
};