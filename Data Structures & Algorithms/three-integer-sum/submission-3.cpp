class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        set<vector<int>> answer;
        for(int i=0; i<nums.size(); i++){
            unordered_map<int, int> mp;
            for(int j=i+1; j<nums.size(); j++){
                int find=-(nums[i]+nums[j]);
                if(mp.find(find)!=mp.end()) {
                    vector<int> dummy={nums[i], nums[j], find};
                    sort(dummy.begin(), dummy.end());
                    answer.insert(dummy);
                    continue;
                }
                mp[nums[j]]++;
            }
        }
        return vector<vector<int>>(answer.begin(), answer.end());
    }
};
