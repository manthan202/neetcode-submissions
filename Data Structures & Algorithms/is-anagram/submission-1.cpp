class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.length()!=t.length()) return false;
        unordered_map<int, int> mps; // number:freq
        unordered_map<int, int> mpt; // number:freq
        for(int i=0; i<s.length(); i++){
            mps[s[i]]++;
            mpt[t[i]]++;
        }
        return (mps==mpt) ;  
    }
};
