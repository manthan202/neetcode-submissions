class Solution {
public:

    string encode(vector<string>& strs) {
        string ans="";
        for(int i=0; i<strs.size(); i++){
            ans+=to_string(strs[i].length());
            ans+="#";
            ans+=strs[i];
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string> answer;
        int i=0;
        while(i<s.length()){
            
            int k=i;
            while(isdigit(s[k])) k++;
            int sz=stoi(s.substr(i, k-i));
            string str="";
            for(int j=k+1; j<k+1+sz; j++){
                str+=s[j];
            }
            answer.push_back(str);
            i=k+sz+1;
        }
        return answer;
    }
};
