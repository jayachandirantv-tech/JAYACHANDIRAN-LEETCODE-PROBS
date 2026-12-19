class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int ind = 0;

        for (int i = 0; i < words.size(); i++) {
            string curr = words[i];

            for (int j = 0; j < curr.size(); j++) {
                if (ind >= s.size() || s[ind] != curr[j]) {
                    return false;
                }
                ind++;
            }

            // Entire string s has been matched
            if (ind == s.size()) {
                return true;
            }
        }

        return false;
    }
};