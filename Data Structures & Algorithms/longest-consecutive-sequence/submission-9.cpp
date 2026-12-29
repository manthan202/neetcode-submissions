class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;

        unordered_set<int> st(nums.begin(), nums.end());

        int answer=1;
        int lcs;
        int find;
        for(auto x : st){
            if(st.find(x-1)!=st.end()) continue;
            lcs=1;
            find=x+1;
            while(st.find(find)!=st.end()){
                lcs++;
                find++;
            }
            answer=max(answer, lcs);
        }

        return answer;

    }
};
