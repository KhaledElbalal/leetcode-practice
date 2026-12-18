class Solution {
public:
    int rangeBitwiseAnd(int left, int right) {
        int ans = left;
        for(int i = left + 1; ans != 0 && i <= right; i++) {
            ans = ans bitand i;
        }
        return ans;
    }
};