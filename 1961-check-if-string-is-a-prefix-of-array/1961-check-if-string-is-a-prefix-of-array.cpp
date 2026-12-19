class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = words.size();
        string a;
        for (int i = 0; i < n; i++) {
            a += words[i];
        }
        for (int i = 0; i < min(s.size(), a.size()); i++) {
            if (a[i] != s[i]) {
                return false;
            }
        }
        int x = 0;
        for (int i = 0; i < n; i++) {
            if((x+words[i].size())<s.size()) {
                x += words[i].size();
            }
            else if((x+words[i].size())==s.size()) {
                return true;
            }
            else {
                return false;
            }
        }
        if(s.size()>a.size()) return false;
            return true;
    }
};