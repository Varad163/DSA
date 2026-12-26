class Solution {
public:
    bool isPalindrome(int x) {
        int left=0;

        string y=to_string(x);
        int right=y.size()-1;

        while(left<right){
            if(y[left]==y[right]){
                left++;
                right--;
            }else{
                return false;
            }
        }

        return true;
    }
};