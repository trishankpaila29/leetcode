class Solution {
public:
    void reverseString(vector<char>& s) {
        int n = s.size();
        int x = (n+1)/2;
        int i = 0;
        while(i<x) {
            swap(s[i],s[n-i-1]);
            i++;
        }

    }
};