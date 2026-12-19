class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string d = "";

        for(int i = 0; i < words.size(); i++) {
            d += words[i];

            if(d == s) {
                return true;
            }
            if(d.length() > s.length()) {
                return false;
            }
        }
        return false;
    }
};