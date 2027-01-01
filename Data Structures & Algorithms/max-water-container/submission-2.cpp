class Solution {
public:
    int maxArea(vector<int>& heights) {
        int i=0, j=heights.size()-1;
        int maxArea=0, area;
        
        while(i<j){
            area=min(heights[i], heights[j])*(j-i);
            maxArea=max(maxArea, area);
            if(heights[i]>heights[j]) j--;
            else i++;
        }

        return maxArea;
    }
};
