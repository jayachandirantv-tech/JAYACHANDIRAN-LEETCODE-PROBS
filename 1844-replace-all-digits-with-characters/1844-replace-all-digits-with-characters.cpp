class Solution {
public:
    string replaceDigits(string s) {
        int N=s.size();
        string res="";
        int ch;
        int num=0;
        int ctr=0;
        for(int in=0;in<s.size();in++){
          if(in%2==0){
            res.push_back(s[in]);
            ch=s[in]-'a';
          }
          else{
            num=s[in]-'0';
            char r=(ch+num)+'a';
            res.push_back(r);
          }
        }
        return res;
    }
};