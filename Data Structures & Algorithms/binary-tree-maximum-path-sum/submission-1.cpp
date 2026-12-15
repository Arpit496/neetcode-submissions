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
int maxi=INT_MIN;
int dfs(TreeNode* root)
{
    if(root==nullptr) return 0;
    int leftsum=max(0,dfs(root->left));//make sure that we do not consider a negative output from a left or rightnode for out path
    int rightsum=max(0,dfs(root->right));
    maxi=max(maxi,root->val+leftsum+rightsum);
    return root->val + max(leftsum,rightsum);

}
    int maxPathSum(TreeNode* root) {
        dfs(root);
        return maxi;

    }
};
