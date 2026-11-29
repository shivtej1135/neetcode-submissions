class Solution {
public:
    int numRescueBoats(vector<int>& people, int limit) {
        if(people.size()==1){
            return 1;
        }
        int ans = 0;
        sort(people.begin(),people.end());
        int left = 0;
        int right = people.size() - 1;
        while(left<right){
            if(people[right]+people[left]>limit){
                ans++;
                right--;
            }
            else if(people[right]+people[left]<=limit){
                ans++;
                right--;
                left++;
            }
        }
        if(left==right){
            ans++;
        }
        return ans;
    }
};