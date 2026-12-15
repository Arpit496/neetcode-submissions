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

class Codec {
public:
void serializehelper(TreeNode* root,string& s)
{
    if(root==nullptr)
    {
        s+="nullptr,";
        return;

    }
    s+=to_string(root->val)+',';
    serializehelper(root->left,s);
    serializehelper(root->right,s);
    
}

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string s;
        serializehelper(root,s);
        return s;
        
    }
    TreeNode* deserializehelper(vector<string>& s,int& i)
    {
        if(s[i]=="nullptr")
        {
            i++;
            return nullptr;
        }
        TreeNode* root=new TreeNode(stoi(s[i]));
        i++;
        root->left=deserializehelper(s,i);
        root->right=deserializehelper(s,i);
        return root;

    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        vector<string> s;
        stringstream ss(data);
        string token;
        while(getline(ss,token,','))
        {
            s.push_back(token);
        }
        int i=0;
        return deserializehelper(s,i);
        
    }
};
