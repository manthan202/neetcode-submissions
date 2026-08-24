/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */

class Solution {
public:
    int result=INT_MIN;
    
    int maxPathSum(TreeNode* root){
        return max(maxPathSum2(root), result);
    }

    int maxPathSum2(TreeNode* root) {
    // Splitting at a node means abandoning the parent we will calculate this value only to update the result variable
    // so we will return a value which will be by taking max(right, left) i.e. without splitting

    if(root==nullptr) return 0;

    int leftmaxsum=max(0, maxPathSum2(root->left));
    int rightmaxsum=max(0, maxPathSum2(root->right));

    result=max(result, root->val + leftmaxsum + rightmaxsum);
    
    return root->val + max(leftmaxsum, rightmaxsum);

    }
};
