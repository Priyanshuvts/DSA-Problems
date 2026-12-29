class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size();
        if(n < 2) return nums[0];
        int prev2 = nums[0] , prev = max(nums[0] , nums[1]);

        for(int i = 2; i < n; i ++){
            int temp = prev;
            prev = max(prev , prev2 + nums[i]);
            prev2 = temp;
        }
        
        return prev;
    }
};