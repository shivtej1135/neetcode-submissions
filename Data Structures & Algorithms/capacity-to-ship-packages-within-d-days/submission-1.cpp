class Solution {
public:
    bool helper(vector<int>& weights, int days,int mid){
        int sum = 0;
        int ans = 0;
        for(int i = 0;i<weights.size();i++){
            sum = sum + weights[i];
            if(sum>mid){
                ans++;
                sum = weights[i];
            }
        }
        if(ans+1<=days){
            return true;
        }return false;
    }
    int shipWithinDays(vector<int>& weights, int days) {
        int st = *max_element(weights.begin(),weights.end());
        int end = accumulate(weights.begin(), weights.end(), 0);
        int ans = 0;
        while(st<=end){
            int mid = st + (end-st)/2;
            if(helper(weights,days,mid)){
                ans = mid;
                end = mid - 1;
            }else{
                st = mid + 1;
            }
        }
        return ans;
    }
};