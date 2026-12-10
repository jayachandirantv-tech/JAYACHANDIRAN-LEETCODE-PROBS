class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
     int N=nums.size();
     long long minval=LLONG_MAX;
     vector<long long int>pref(N,0);
     for(int in=0;in<N;in++){
        if(in==0){
            pref[in]=nums[in];
            continue;
        }
        pref[in]=pref[in-1]+nums[in];
     }
     long long ind=0;
     for(int in=0;in<N;in++){
        long long int prev=(pref[in]/(in+1));
        long long int back=0;
        if(N-in-1==0){
            back=0;
        }
        else{
            back=((pref[N-1]-pref[in])/(N-in-1));
        }
        long long int diff=abs(prev-back);
        if(diff<minval){
            minval=diff;
            ind=in;
        }
     }
     return ind;
    }
};