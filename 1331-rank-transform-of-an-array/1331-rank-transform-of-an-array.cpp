class Solution {
public:
    vector<int> arrayRankTransform(vector<int>& arr) {
        int N=arr.size();
        if(N==0){
            return {};
        }
        vector<int>fin(arr.begin(),arr.end());
        sort(fin.begin(),fin.end());
        unordered_map<int,int>mp;
        int rank=1;
        for(int in=0;in<N;in++){
         if(mp[fin[in]]==0){
           mp[fin[in]]=rank;
           rank++;
         }                                  
        }
        vector<int>res;
        for(int in=0;in<N;in++){
            res.push_back(mp[arr[in]]);
        }
        return res;
    }
};