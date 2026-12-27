class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
         int N=bulbs.size();
         set<int>st;
         for(int in=0;in<N;in++){
            if(st.contains(bulbs[in])){
                st.erase(bulbs[in]);
            }
            else{
                st.insert(bulbs[in]);
            }
         }
        vector<int>res(st.begin(),st.end());
        return res;
    }
};