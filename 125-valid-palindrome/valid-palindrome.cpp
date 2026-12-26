class Solution {
public:
    bool isPalindrome(string s) {
       string ans="";

       for(char c:s){
         if(!isalnum(c)){
            continue;
         }
         ans+=tolower(c); 
       } 

       int left=0;
       int right=ans.size()-1;

       while(left<right){
        char l=ans[left];
        char r=ans[right];

        if(l==r){
            left++;
            right--;
        }else return false;
       }
    return true;
    }
};