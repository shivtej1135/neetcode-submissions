class Solution {
public:
    int characterReplacement(string s, int k) {
        int right = 0;
        int left = 0;
        int ans = 0;
        int maxFreq = 0;
        unordered_map<char,int> mp;
        while(right<s.size()){
            mp[s[right]]++;
            maxFreq = max(maxFreq,mp[s[right]]);
            right++;
            if(right-left-maxFreq>k){
                mp[s[left]]--;
                left++;
            }
            ans = max(ans,right-left);
        }
        return ans;
    }
};
