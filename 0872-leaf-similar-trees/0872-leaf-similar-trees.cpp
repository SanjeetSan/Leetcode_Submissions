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
    vector<int> tree1, tree2;
    void constructTree1(TreeNode* root){
        if(root == nullptr){
            return ;
        }
        if(root -> left == nullptr && root -> right == nullptr){
            tree1.push_back(root -> val);
        }
        constructTree1(root -> left);
        constructTree1(root -> right);
    }

    void constructTree2(TreeNode* root){
        if(root == nullptr){
            return ;
        }
        if(root -> left == nullptr && root -> right == nullptr){
            tree2.push_back(root -> val);
        }
        constructTree2(root -> left);
        constructTree2(root -> right);
    }

    bool leafSimilar(TreeNode* root1, TreeNode* root2) {
        constructTree1(root1);
        constructTree2(root2);
        return tree1 == tree2;
    }
};