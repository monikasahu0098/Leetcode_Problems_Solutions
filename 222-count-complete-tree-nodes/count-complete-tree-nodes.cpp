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
    int leftHeight(TreeNode* root){
        int l=0;
        while(root  != NULL){
            l++;
            root=root->left;
        }
        return l;
    }
    int rightHeight(TreeNode* root){
        int r=0;
        while(root != NULL){
            r++;
            root=root->right;
        }
        return r;
    }
    int countNodes(TreeNode* root) {
        if(root==NULL) return 0;
        int leftHt=leftHeight(root);
        int rightHt=rightHeight(root);

        if(leftHt==rightHt){
            return (1<<leftHt)-1;
        }
        return countNodes(root->left)+countNodes(root->right)+1;
    }
};