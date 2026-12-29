class Solution {
public:
    bool isPalindrome(string s) {
        int i=0, j=s.length()-1;
        while(i<j){
            while(!isalnum(s[i])) i++;
            while(!isalnum(s[j])) j--;
            if(i>=j) return true;
            if(tolower(s[i++])!=tolower(s[j--])) return false;
            
        }
        return true;
    }
};
