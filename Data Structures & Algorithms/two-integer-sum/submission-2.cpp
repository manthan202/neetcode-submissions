class Solution {
public:
    //traverse through the array and first check if sum-nums[i] is present in the hashmap
    //if not just add the nums[i] to the hashmap
    vector<int> twoSum(vector<int>& nums, int target) {
        int sum=target;
        unordered_map<int,int> elements;
        vector<int> result;
        for(int i=0; i<nums.size(); i++){
            if(elements.find(sum-nums[i])==elements.end()){
                elements[nums[i]]=i;
            }else{
                result.push_back(elements[sum-nums[i]]);
                result.push_back(i);
                return result;
            }
        }
        
        return result;
    }
};
