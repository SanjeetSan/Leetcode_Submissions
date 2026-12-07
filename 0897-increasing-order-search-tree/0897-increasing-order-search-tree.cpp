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
    vector<int> values;
    void traversal(TreeNode* root){
        if(root == nullptr){
            return ;
        }
        traversal(root->left);
        values.push_back(root->val);
        traversal(root->right);
    }
    TreeNode* increasingBST(TreeNode* root) {
        traversal(root);
        // sort(values.begin(), values.end());
        TreeNode* answer = new TreeNode(values[0]);
        TreeNode* temp = answer;
        for(int i = 1; i < values.size(); i++){
            TreeNode* newNode = new TreeNode(values[i]);
            answer -> right = newNode;
            answer = answer -> right;
        }
        return temp;
    }
};