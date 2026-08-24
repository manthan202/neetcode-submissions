class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        // Optimization: Ensure text2 is the shorter string to save more memory
        if (text1.size() < text2.size()) {
            swap(text1, text2);
        }
        
        int n = text1.size();
        int m = text2.size();
        
        // We only need two rows of size (m+1)
        vector<int> prevRow(m + 1, 0);
        vector<int> currRow(m + 1, 0);
        
        for(int i = 1; i <= n; i++) {
            for(int j = 1; j <= m; j++) {
                if(text1[i-1] == text2[j-1]) {
                    currRow[j] = prevRow[j-1] + 1;
                } else {
                    currRow[j] = max(prevRow[j], currRow[j-1]);
                }
            }
            // Move current row to previous row for the next iteration
            prevRow = currRow;
        }
        
        return prevRow[m];
    }
};