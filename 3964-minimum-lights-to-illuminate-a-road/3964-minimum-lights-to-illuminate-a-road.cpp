class Solution {
public:
    int minLights(vector<int>& lights) {
        int N=lights.size();
        vector<int>lighted(N,0);
        for(int in=0;in<N;in++){
            if(lights[in]>0){
                int lin=max(0,in-lights[in]);
                int rin=min(N-1,in+lights[in]);    // to mark the places where light is visible
                lighted[lin]++;
                if(rin+1<N){
                   lighted[rin+1]--;
                }
            }
        }
        for(int in=1;in<N;in++){
            lighted[in]+=lighted[in-1];
        }
        int need=0;
        for(int in=0;in<N;in++){
            if(lighted[in]==0){
                int right=in;
                int count=0;
                while( right<N && lighted[right]==0 ){
                    count++;
                    right++;
                }
                int req=(count+2)/3;
                need+=req;
                in=right-1;
            }
        }
        return need;
    }

};