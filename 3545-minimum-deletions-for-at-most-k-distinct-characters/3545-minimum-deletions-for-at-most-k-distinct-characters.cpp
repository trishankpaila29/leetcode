class Solution {
public:
    int minDeletion(string s, int k) {
        int n = s.size();
        vector<int> v;
        int cnt = 1;
        sort(s.begin(),s.end());
        for(int i=1;i<n;i++) {
            if(s[i]==s[i-1]) {
                cnt++;
            }
            else {
                v.push_back(cnt);
                cnt = 1;
            }
        }
        if(cnt>0) {
            v.push_back(cnt);
        }
        sort(v.begin(),v.end());
        cnt = 0;
        int q = v.size();
        int y = max(0,q-k);
        for(int i=0;i<y;i++) {
            cnt += v[i];
        }
        return cnt;
    }
};