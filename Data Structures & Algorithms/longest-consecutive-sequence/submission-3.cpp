class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set<int> mp;
        
        for(int i=0;i<nums.size();i++){
            mp.insert(nums[i]);
        }
        int ans = 0;
        for(int i=0;i<nums.size();i++){
            int x = nums[i];
            if(mp.find(x-1)==mp.end()){
                int curr = 1;
                while(mp.find(x+1)!=mp.end()){
                    x++;
                    curr++;
                }
                ans = max(ans,curr);
            }
        }
        return ans;
    }
};
