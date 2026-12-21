class Compare {
public:
    bool operator()(pair<int,string> a, pair<int,string> b) {
        if(a.first == b.first)
            return a.second > b.second;

        return a.first < b.first;
    }
};
class Solution {
public:
    vector<string> topKFrequent(vector<string>& words, int k) {
       unordered_map<string,int>mp;
       for(string word:words) mp[word]++;
       set<string>st(words.begin(),words.end());
      // priority_queue<pair<int,string>,vector<pair<int,string>>,greater<pair<int,string>>>q;
      priority_queue<pair<int,string>,vector<pair<int,string>>,Compare>q;
       for(string word:st) {
        q.push({mp[word],word});
       }
       int count=0;
       vector<string>res;
       while(count<k && !q.empty()){
        auto[occur,str]=q.top();
        res.push_back(str);
        count++;
        q.pop();
       }
       priority_queue<pair<int,string>,vector<pair<int,string>>,greater<pair<int,string>>>sq;
       unordered_map<int,vector<string>>ump;
       for(string str:res)sq.push({mp[str],str});
       res.clear();
       set<int>srt;
       while(!sq.empty()){
         auto[occur,str]=sq.top();
         ump[occur].push_back(str);
         srt.insert(occur);
         sq.pop();
       }
       vector<int>order;
       for(int num:srt){
         order.push_back(num);
       }
       reverse(order.begin(),order.end());
       vector<string>fin;
       for(int occur:order){
        int size=ump[occur].size();
        for(int in=0;in<size;in++){
            fin.push_back(ump[occur][in]);
        }
       }
       return fin;
    }
};