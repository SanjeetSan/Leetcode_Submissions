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
    TreeNode* func(TreeNode* root, int val, int depth, int c){
        if(root == nullptr){
            return nullptr;
        }
        if(c == depth - 1){
            TreeNode* newNodeL = new TreeNode(val);
            TreeNode* newNodeR = new TreeNode(val);
            newNodeL -> left = root -> left;
            newNodeR -> right = root -> right;
            root -> left = newNodeL;
            root -> right = newNodeR;
        }
        func(root -> left, val, depth, c + 1);
        func(root -> right, val, depth, c + 1);
        return root;
    }

    TreeNode* addOneRow(TreeNode* root, int val, int depth) {
        if(depth == 1){
            TreeNode* newNode = new TreeNode(val);
            newNode -> left = root;
            return newNode;
        }
        return func(root, val, depth, 1);
    }
};