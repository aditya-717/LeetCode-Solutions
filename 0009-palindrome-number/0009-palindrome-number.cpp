class Solution {
public:
    bool isPalindrome(int x) {
        int og = x;
        long long rev=0; 
        if(x<0){
            return false;
        }
        else{
            while(x>0){
                rev = rev*10+(x%10);
                x = x/10;
            }
            if(rev==og){
                return true ;
            }
            else{
                return false;
            }
        }
    }
};