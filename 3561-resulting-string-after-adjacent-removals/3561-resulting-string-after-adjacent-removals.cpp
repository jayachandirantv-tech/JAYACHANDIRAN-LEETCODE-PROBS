class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        string res="";
        for(int in=0;in<s.size();in++){
            if(st.empty()){
                st.push(s[in]);
                continue;
            }
           char ch=st.top();
           if(s[in]-'a'+1==ch-'a' || ch-'a'+1==s[in]-'a' || (s[in]=='a' && ch=='z')|| (s[in]=='z' && ch=='a'))
           {
            st.pop();
           }
           else{
            st.push(s[in]);
           }
        }
        while(!st.empty()){
            res+=st.top();
            st.pop();
        }
    reverse(res.begin(),res.end());
    return res;
    }
};