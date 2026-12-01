class Solution {
public:
    int mySqrt(int x) {
        int st = 1;
        int end = x;
        while(st<=end){
            long long mid = st + (end-st)/2;
            long long curr = mid*mid;
            if(curr==x) return mid;
            else if(curr>x) end = mid - 1;
            else st = mid + 1;
        }
        return end;
    }
};