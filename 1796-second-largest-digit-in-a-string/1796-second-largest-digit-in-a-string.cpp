class Solution {
public:
    int secondHighest(string s) {
       int fm=INT_MIN,sm=INT_MIN;
       for(char ch:s){
        if(isdigit(ch)){
            int num=ch-'0';

            if(num>fm){
                sm=fm;
                fm=num;
            }
            else if(num>sm && num!=fm){
                sm=num;
            }
        }
       }
       return (sm==INT_MIN)?-1:sm;
    }
};