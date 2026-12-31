class Solution {
public:
    int maxCoins(vector<int>& piles) {
        int n = piles.size();
        sort(piles.begin(),piles.end());
        int left = 0;
        int right = n-2;
        int sum = 0;
        while(left<right) {
            sum += piles[right];
            right -= 2;
            left++;
        }
        return  sum;
    }
};