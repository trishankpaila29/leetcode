class Solution {
public:
int f(int n,int left,int right,string s,vector<string>& v) {
    if(s.size()==2*n) {
        v.push_back(s);
        return 0;
    }
    if(left<n) {
        f(n,left+1,right,s+'(',v);
    }
    if(right<left) {
        f(n,left,right+1,s+')',v);
    }
    return 0;
}
    vector<string> generateParenthesis(int n) {
        vector<string> v;
        f(n,0,0,"",v);
        return v;
    }
};