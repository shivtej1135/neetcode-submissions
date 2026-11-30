class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int right = 0;
        int left = 0;
        int ans = INT_MAX;
        int sum = 0;
        while(right<nums.size()){
            sum = sum + nums[right];
            right++;
            while(sum>=target){
                ans= min(ans,right-left);
                sum = sum - nums[left];
                left++;
            }
        }
        if(ans==INT_MAX) return 0;
        return ans;
    }
};