class Solution {
public:
    bool isValid(string s) {
        if(s.length()%2!=0) return false;
        stack<char> stak;
        unordered_set<char> open={'(', '{', '['};
        set<pair<char, char>> pr={{'(',')'}, {'{','}'}, {'[', ']'}};
        for(int i=0; i<s.length(); i++){
            char x=s[i];
            if(open.find(x)!=open.end()) stak.push(x);
            else {
                if(stak.empty()) return false;
                if(pr.find(pair<char, char>(stak.top(), x))!=pr.end()) stak.pop();
                else return false;
            }
        }
        return stak.empty();
    }
};
