class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
     sort(intervals.begin(),intervals.end());
     vector<vector<int>>res;
     
     for(auto curr:intervals){
        int start=curr[0];
        int end=curr[1];

        if(res.empty()){
            res.push_back({start,end});
            continue;
        }
        auto last=res.back();
        if(start<=last[1]){
            start=min(start,last[0]);
            end=max(end,last[1]);
            res.pop_back();
            res.push_back({start,end});
            continue;
        }
        res.push_back({start,end});
     }
     return res;
    }
};