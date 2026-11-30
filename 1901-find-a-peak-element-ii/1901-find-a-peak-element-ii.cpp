class Solution {
public:
int maxiele(vector<vector<int>>& mat,int m,int n,int col) {
    int maxi = -1;
    int ind = -1;
    for(int i=0;i<m;i++) {
        if(mat[i][col] >= maxi) {
            maxi = mat[i][col];
            ind =  i;
        }
    }
    return ind;
}
    vector<int> findPeakGrid(vector<vector<int>>& mat) {
        int n = mat[0].size();
        int m = mat.size();

        int left = 0;
        int right = n-1;
        while(left<=right) {
            int mid = (left + right)/2;
            int maxi = maxiele(mat,m,n,mid);
            int left1 = mid - 1>=0 ? mat[maxi][mid-1] : -1;
            int right1 = mid+1<n ? mat[maxi][mid+1] : -1;
            if(left1<mat[maxi][mid] and right1<mat[maxi][mid]) {
                return {maxi,mid};
            }
            else if(left1>mat[maxi][mid]) {
                right = mid - 1;
            }
            else {
                left = mid +1;
            }
        }
        return {0,0};

    }
};