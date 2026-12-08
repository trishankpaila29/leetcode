class Solution {
public:
    vector<vector<int>> sortTheStudents(vector<vector<int>>& score, int k) {
        int n = score.size();
        vector<vector<int>> v;
        for (int i = 0; i < n; i++) {
            v.push_back({score[i][k],i});
        }
        sort(v.rbegin(), v.rend());
        vector<vector<int>> x;
        for(int i=0;i<n;i++) {
            x.push_back(score[v[i][1]]);
        }
        return x;
    }
};