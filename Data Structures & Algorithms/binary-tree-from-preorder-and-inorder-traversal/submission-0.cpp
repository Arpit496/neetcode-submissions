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
unordered_map<int,int> mpp;
int preindex=0;
TreeNode* dfs(vector<int>& preorder,int left,int right)
{
    if(left > right) return nullptr;
    int rootvalue=preorder[preindex++];
    TreeNode* root=new TreeNode(rootvalue);
    //find roots position in inorder so that we can spilt the left and right subtrees;
    int index=mpp[rootvalue];
    root->left=dfs(preorder,left,index-1);
    root->right=dfs(preorder,index+1,right);
    return root;
}
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        for(int i=0;i<inorder.size();i++)
        {
            mpp[inorder[i]]=i;
        }
        return dfs(preorder,0,inorder.size()-1);
        
    }
};
