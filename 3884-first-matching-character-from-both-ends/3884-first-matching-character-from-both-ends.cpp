class Solution {
public:
    int firstMatchingIndex(string s) {
        int N=s.size();
        for(int in=0;in<N/2;in++){
            if(s[in]==s[N-1-in]){
                return in;
            }
        }
        if(N%2==1){
            return (N/2);
        }
        return -1;
    }
};