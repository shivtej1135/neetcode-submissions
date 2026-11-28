class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string , vector<string>>mp;
        vector<vector<string>> ans;
        for(int i=0;i<strs.size();i++){
            string curr = strs[i];
            sort(curr.begin(), curr.end());
            if(mp.find(curr)!=mp.end()){
                mp[curr].push_back(strs[i]);
            }else{
                mp[curr].push_back(strs[i]);
            }
        }
        for (auto x:mp){
            ans.push_back(x.second);
        }
    return ans;

    }
};
