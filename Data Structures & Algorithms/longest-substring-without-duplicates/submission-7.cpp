class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int left = 0;
        int right = 0;
        int ans = 0;
        unordered_set<char> mp;
        while(right<s.length()){
            if(mp.find(s[right])==mp.end()){
                mp.insert(s[right]);
                ans = max(ans,right-left+1);
                right++;
            }else{
                mp.erase(s[left]);
                left++;
            }
        }
        return ans;
    }
};
