class Solution {
public:
    int maximumCount(vector<int>& nums) {
        int left = 0;
        int n = nums.size();
        int right = nums.size()-1;
        while(left<=right) {
            int mid = (left+right)/2;
            if(nums[mid]>0) {
                right = mid-1;
            }
            else {
                left = mid + 1;
            }
        }
        int x = left;
        left = 0;
        right = nums.size()-1;
        while(left<=right) {
            int mid = (left+right)/2;
            if(nums[mid]>=0) {
                right = mid-1;
            }
            else {
                left = mid + 1;
            }
        }
        int y = left;
        int a  = max(y,n-x);
        return a;
    }
};