
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();

        int no = 0;
        int one = 0;

        for(char c : t) {

            // Match without replacement in the one-replacement state
            if(one < n && s[one] == c) {
                one++;
            }

            // Use the replacement if it gives better progress
            one = max(one, no + 1);

            // Match without replacement
            if(no < n && s[no] == c) {
                no++;
            }

            if(one >= n) {
                return true;
            }
        }

        return false;
    }
};
