class Solution {
public:
    vector<int> kWeakestRows(vector<vector<int>>& mat, int k) {
        int n = mat.size();
        map<int, vector<int>> mp;
        vector<int> v;

        for(int i = 0; i < n; i++) {
            int left = 0;
            int right = mat[0].size() - 1;

            while(left <= right) {
                int mid = (left + right) / 2;

                if(mat[i][mid] > 0) {
                    left = mid + 1;
                }
                else {
                    right = mid - 1;
                }
            }

            mp[right + 1].push_back(i);
        }

        for(auto x : mp) {
            for(auto row : x.second) {
                v.push_back(row);

                if(v.size() == k) {
                    return v;
                }
            }
        }

        return v;
    }
};