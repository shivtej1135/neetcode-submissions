class Solution {
public:
    bool helper(vector<int>& piles,int mid,int h){
        long long sum = 0;
        for(int i=0;i<piles.size();i++){
            if(mid>=piles[i]) sum = sum + 1;
            else{
                if(piles[i]%mid==0){
                    sum = sum + piles[i]/mid;
                }else{
                    sum = sum + piles[i]/mid + 1;
                }
            }
        }
        if(sum<=h) return true;
        return false;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int st = 1;
        int end = 0;
        int ans =0;
        for(int i = 0;i<piles.size();i++){
            end = max(end,piles[i]);
        }
        
        while(st<=end){
            int mid = st + (end-st)/2;
            bool ans_ = helper(piles,mid,h);
            if(ans_){
                ans = mid;
                end = mid -1;
            }
            else{
                st = mid + 1;
            }
        }
        
        return ans;
    }
};
