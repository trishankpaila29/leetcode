class Solution {
public:
    string removeOuterParentheses(string s) {
        int depth = 0;
        string t = "";
        for(int i=0;i<s.size();i++) {
            if(s[i]=='(') {
                if(depth>0) {
                    t += s[i];
                }
                depth++;
            }
            else {
                depth--;
                if(depth>0) {
                    t += s[i];
                }
            }
        }
        return t;
    }
};