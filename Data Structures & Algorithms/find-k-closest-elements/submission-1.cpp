class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) {
        vector<int> ans;
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>> pq;
        for(int i = 0;i<arr.size();i++){
            pq.push({abs(x-arr[i]),arr[i]});
        }
        for(int i=0;i<k;i++){
            auto it = pq.top();
            pq.pop();
            ans.push_back(it.second);
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};