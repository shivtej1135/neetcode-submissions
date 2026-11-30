class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        unordered_map<char,int> mp;
        unordered_map<char,int> mp1;
        for(int i=0;i<s1.size();i++){
            mp[s1[i]]++;
        }
        int right = 0;
        int left = 0;
        while(right<s2.size()){
            while(right <s2.size() and right - left + 1 <= s1.size()){
                mp1[s2[right]]++;
                right++;
            }
            if(mp1==mp ){
                return true;
            }
            mp1[s2[left]]--;
            if(mp1[s2[left]]==0){
                mp1.erase(s2[left]);
            }
            left++;
        }
        return false;
    }
};
