class Solution {
public:
/* 
I think solution is kadane's algo but i don't exactly remember the algo but i do somewhat remeber the idea
whenever sum goes negative set it zero but before that take max  
*/
    int maxSubArray(vector<int>& nums) {
        int maxSum=INT_MIN;
        int sum=0;
        for(int i=0; i<nums.size(); i++){
            sum+=nums[i];
            maxSum=max(maxSum, sum);
            if(sum<0) sum=0;
        }
        return maxSum;
    }
};
