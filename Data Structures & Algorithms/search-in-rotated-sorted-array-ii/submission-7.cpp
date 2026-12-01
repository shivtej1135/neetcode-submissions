class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int st = 0;
        int end = nums.size() - 1;
        while(st<=end){
            int mid = st + (end-st)/2;
            if(nums[mid]==target){
                return true;
            }
            if(nums[mid]==nums[st] and nums[mid]==nums[end]){
                st++;
                end--;
                continue;
            }else if(nums[mid]>=nums[st]){ // left sorted
                if(target<nums[mid] and target>=nums[st]){
                    end = mid-1;
                }else{
                    st = mid + 1;
                }
            }else{// right sorted
                if(nums[mid]<target and target<nums[end]){
                    st = mid + 1;
                }else{
                    end = mid - 1;
                }

            }
        }
        return false;
    }
};