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
    int DFS(TreeNode* root,int depth){
        if (!root) return INT_MAX;
        depth++;
        if(!root->left && !root->right) return depth;
        return min(DFS(root->left,depth) , DFS(root->right,depth));
    }
    int minDepth(TreeNode* root) {
        if(!root)return 0;
        return DFS(root,0);
    }
};