class Solution {
public:
    int jump(vector<int>& nums) {
        int jumps = 0;
        for(int i = 0; i < nums.size() - 1;) {
            jumps++;
            int optimalMove = i + 1;
            if(i + nums[i] + 1 >= nums.size()) break;
            for(int j = i + 1; j < min((int)nums.size(), i + nums[i] + 1); j++) {
                if(nums[j] + (j-i) >= nums[optimalMove] + (optimalMove - i)) {
                    optimalMove = j;
                }
            }
            i = optimalMove;
        }
        return jumps;
    }
};
