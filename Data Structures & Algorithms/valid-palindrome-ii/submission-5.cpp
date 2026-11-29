class Solution {
public:
    bool validPalindrome(string s) {
      int left = 0;
      int right = s.length() - 1;
      while(left<right &&  s[left] == s[right]){
        left++;
        right--;
      }  
      if(left>=right){
        return true;
      }
      bool temp1 = true;
      int left1 = left + 1;
      int right1 = right;
      while(left1<right1){
        if(s[right1]!=s[left1]){
            temp1 = false;
            break;
        }
        left1++;
        right1--;
      }
      bool temp2 = true;
      right = right - 1;
      while(left<right){
        if(s[left]!=s[right]){
            temp2 = false;
            break;
        }
        right--;
        left++;
      }
      return temp1 || temp2;
    }
};