class Solution {
public:
    string defangIPaddr(string address) {
       string n="";
       string str="[.]";
       for(int in=0;in<address.size();in++){
        if(address[in]=='.'){
            n+=str;
        }
        else{
            n+=address[in];
        }
       } 
       return n;
    }
};