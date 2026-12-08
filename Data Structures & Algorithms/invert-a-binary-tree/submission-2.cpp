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
    TreeNode* invertTree(TreeNode* root) {
        if(root == nullptr){return nullptr;}

        TreeNode* dummy = root->left;

        root->left = invertTree(root->left); //Calls function on left child of root
        root->left = root->right;

        root->right = invertTree(root->right); //Calls function on right child of root
        root->right = dummy;

        return root;
        
    }
};

/*
* What is known:
* n is in the range of [0,100].
* Node.val is in the range of [-100,100].
* Given the root of the tree we are supposed to invert the tree and return its root.
* Meaning that for each node its left children become its right children.
* Leaf nodes have no children so once they are reached then you can move up.
*
* Approach: Depth First Inversion
* Assume that the function invertTree(TreeNode* root) inverts a given tree.
* Check if the root is null: if so return null.
* Check if the root has children: if so recursively call root->left = invertTree(root->left), set dummy = root ->left , root->left = root->right. 
* Then call the function on the right child: root->right = invertTree(root->right), root->right = dummy.
* return root.
*/
