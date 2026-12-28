class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> answer;
        unordered_map<string, int> mp; //int is the index of the subarray containing such anagrams in the answer array

        for(int i=0; i<strs.size(); i++){
            if(mp.find(frequencyString(strs[i]))!=mp.end()){
                answer[mp[frequencyString(strs[i])]].push_back(strs[i]);
            }else{
                mp[frequencyString(strs[i])]=answer.size();
                answer.push_back(vector<string>{strs[i]});
            }
        }

        return answer;
    }

    string frequencyString(string str){
        vector<int> frequencies(26,0);
        for(int i=0; i<str.size(); i++){
            frequencies[str[i]-'a']++;
        }
        string retun="" ;
        for(int x : frequencies) retun+= to_string(x) + "#";
        
        return retun;
    }

    bool isAnagram(string a, string b){
        if(a.length()!=b.length()) return false;
        vector<int> dummy(26,0);
        for(int i=0; i<a.length(); i++){
            dummy[a[i]-'a']++;
            dummy[b[i]-'a']--;
        }
        return (dummy==vector<int>(26,0)) ;
    }
};
