class Solution {
public:
    bool isPalindrome(int x) {
         if(x<0) return false;
         long long original=x;
         long long num=0;
         while(x!=0){
            int digit=x%10;
            num=num*10+digit;
            x/=10;
         }
         if(original==num){
            return true;
         }
         return false;
    }
};