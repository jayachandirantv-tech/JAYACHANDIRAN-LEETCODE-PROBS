class Solution {
public:
    vector<vector<int>> insert(vector<vector<int>>& intervals, vector<int>& newInterval) {
       intervals.push_back({newInterval[0],newInterval[1]});
       sort(intervals.begin(),intervals.end());
         vector<vector<int>>res;
       for(auto curr:intervals){
        int start=curr[0];
        int end=curr[1];
        if(res.empty()){
            res.push_back({start,end});
            continue;
        }
         if(start<=res.back()[1]){
            res.back()[0]=min(res.back()[0],start);
            res.back()[1]=max(res.back()[1],end);
            continue;
         }
         res.push_back({start,end});
       }
       return res;
    }
};