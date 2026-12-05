class Solution {
public:
    bool isPalindrome(string s) {
        //pallindrome is a string which reads backwards same as forward
            string newstr= "";
            for(char c : s){
                if(isalnum(c)){
                    newstr+= tolower(c);
                }
            }
            return newstr== string(newstr.rbegin(), newstr.rend());
    }
};
