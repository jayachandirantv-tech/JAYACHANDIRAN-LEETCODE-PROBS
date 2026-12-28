class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
     priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>q;

     for(int in=0;in<intervals.size();in++){
        int start=intervals[in][0];
        int end=intervals[in][1];
        q.push({start,end});
     }
     vector<vector<int>>res;
     while(!q.empty()){
        auto[start,end]=q.top();
        if(res.empty()){
            res.push_back({start,end});
            q.pop();
            continue;
        }
        auto last=res.back();
        if(start<=last[1]){
            start=min(last[0],start);
            end=max(last[1],end);
            res.pop_back();
            res.push_back({start,end});
            q.pop();
            continue;
        }
        res.push_back({start,end});
        q.pop();
     }
     return res;
    }
};