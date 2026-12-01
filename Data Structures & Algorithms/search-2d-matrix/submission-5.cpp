class Solution {
public:
    bool helper(vector<int>& matrix,int target,int midRow){
        
        int st = 0;
        int end = matrix.size()-1;
        while(st<=end){
            int mid = st + (end-st)/2;
            if(matrix[mid]==target){
                return true;
            }else if(matrix[mid]>target){
                end = mid -1;
            }else{
                st = mid + 1;
            }
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int stRow = 0;
        int endRow = matrix.size()-1;
        int col = matrix[0].size() - 1;
        while(stRow<=endRow){
            int mid = stRow + (endRow-stRow)/2;
            if(target > matrix[mid][col]){
                stRow = mid + 1;
            }else if(target<matrix[mid][0]){
                endRow = mid - 1;
            }else{
                bool ans = helper(matrix[mid],target,mid);
                if(ans){
                    return true;
                }else return false;
            }
        }
        return false;
    }
};
