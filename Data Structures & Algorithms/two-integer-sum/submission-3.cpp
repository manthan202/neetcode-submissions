class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> mp; // number:index
        for(int i=0; i<nums.size(); i++){
            if(mp.find(target-nums[i])!=mp.end()){
                int j=mp[target-nums[i]];
                vector<int> vec(2);
                vec[0]=j;
                vec[1]=i;
                return vec;
            }
            mp[nums[i]]=i;
        }
        return (vector<int>(2));
    }
};
