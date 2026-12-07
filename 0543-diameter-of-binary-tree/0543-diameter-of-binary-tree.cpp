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
    int ans = -1;
    int rec(TreeNode* root){
        if(root == nullptr){
            return 0;
        }
        int left = rec(root->left);
        int right = rec(root->right);
        ans = max(left + right , ans);
        return max(left , right)+1;
    }
    int diameterOfBinaryTree(TreeNode* root) {
        if(root == nullptr){
            return -1;
        }
        int a = rec(root);
        return ans;

        
    }
};