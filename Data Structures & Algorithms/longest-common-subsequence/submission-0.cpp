class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
    // if text1[i]==text[j] then DP[i][j]=DP[i-1][j-1]+1
    // else DP[i][j]=max(DP[i-1][j], DP[i][j-1])
    /* where DP[i][j] is longestCommonSubsequence considering first i of text 1 and first j of text 2 */

    vector<vector<int>> DP(text1.size(), vector<int>(text2.size(), 0));
    if(text1[0]==text2[0]) DP[0][0]=1;

    for(int i=1; i<text1.size(); i++){
        if(DP[i-1][0]==1) DP[i][0]=1;
        else if(text1[i]==text2[0]) DP[i][0]=1;
    }

    for(int i=1; i<text2.size(); i++){
        if(DP[0][i-1]==1) DP[0][i]=1;
        else if(text1[0]==text2[i]) DP[0][i]=1;
    }

    for(int i=1; i<text1.size(); i++){
        for(int j=1; j<text2.size(); j++){
            if(text1[i]==text2[j]) DP[i][j]=DP[i-1][j-1]+1;
            else{
                DP[i][j]=max(DP[i-1][j], DP[i][j-1]);
            }
        }
    }

    return DP[text1.size()-1][text2.size()-1];

    }
};
