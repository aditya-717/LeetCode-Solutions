class Solution {
public:
    string defangIPaddr(string address) {
      string s1;
      for(int i=0;i<address.length();i++){
        if(address[i]=='.'){
            s1.append("[.]");
        }
        else{
            s1.push_back(address[i]);
        }
      } 
      return s1; 
    }
};