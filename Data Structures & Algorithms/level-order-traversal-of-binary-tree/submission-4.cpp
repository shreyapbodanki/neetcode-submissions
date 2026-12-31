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
vector<vector<int>> out;
    vector<vector<int>> levelOrder(TreeNode* root) {
        DFS(root,0);
        return out;
    }

    void DFS(TreeNode* node, int depth)
    {
       if (!node)
       {
          return;
       } 
        if(out.size()==depth)
        {
            out.push_back(vector<int>());
        }
        out[depth].push_back(node->val);
        DFS(node->left, depth+1);
        DFS(node->right, depth+1);
    }
};
