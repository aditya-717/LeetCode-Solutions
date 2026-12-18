class Solution {
public:
    bool isPalindrome(string s) {
          // 1. Create clean string and remove unwanted characters
        string clean ="";
        for(int i=0; i<s.length();i++){
            if((s[i]>='A' and s[i]<='Z') or (s[i]>='a' and s[i]<='z') or (s[i]>='0' and s[i]<='9')){
            clean.push_back(s[i]);
            }
        }
          // 2. Convert uppercase letters to lowercase
        for(int i=0;i<clean.length();i++){
            if(clean[i]>='A' and clean[i]<='Z'){
                clean[i]=clean[i]+32;
            }
        }
          // 3. Create rev and reverse it
        string rev = clean;
        for(int i=0 ; i<rev.length()/2; i++){
            char temp = rev[i];
            rev[i] = rev[rev.length()-1-i];
            rev[rev.length()-1-i] = temp;
        }
       // 4. Compare and return the result
            if(clean==rev){
                return true;
            }
            else{
                return false;
            }
        
    }
};