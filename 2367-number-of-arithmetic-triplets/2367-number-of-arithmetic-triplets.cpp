class Solution {
public:
    int arithmeticTriplets(vector<int>& nums, int diff) {
        int n = nums.size();
        set<int> s(nums.begin(),nums.end());
        int cnt = 0;
        for(auto x : s) {
            if(s.find(x+diff)!=s.end() and s.find(x+2*diff)!=s.end()) {
                cnt++;
            }
        }
        return cnt;
    }
};