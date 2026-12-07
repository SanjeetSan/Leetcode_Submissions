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
    int minDept(TreeNode* root) {
        if(root == nullptr){
            return INT_MAX;
        }
        int left = minDept(root -> left);
        int right = minDept(root -> right);
        if(left == INT_MAX && right == INT_MAX){
            return 1;
        }
        return min(left, right)  + 1;
    }

    int minDepth(TreeNode* root) {
        if(root == nullptr){
            return 0;
        }
        return minDept(root);
    }
};