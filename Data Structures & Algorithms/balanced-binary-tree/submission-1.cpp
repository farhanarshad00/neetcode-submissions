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

    int dfs(TreeNode* root, bool& res) {
        if(res == false){return 0;}
        if(!root){return 0;}
        int left = dfs(root->left, res);
        int right = dfs(root->right, res);
        if(abs(left-right) >1){
            res = false;
        }
        return 1 + max(left,right);
    }
    bool isBalanced(TreeNode* root) {
        if(!root){return true;}

        bool result = true;
        dfs(root,result);

        return result;
        
    }
};

/*
* What is known:
* A height-balanced binary tree is a BT where the left and right subtrees of every node differ in height by no more than 1.
* n is in the range of [0,1000] so there may be empty trees.
* An empty tree is considered to be height-balanced.
*
* Approach: DFS subtree comparison
* For every node in the tree we want to validate that the difference in height between subtrees is less than 2.
* Initialize a helper function int dfs(TreeNode* node) that tracks the depth between the node and its furthest child
* Inside dfs(TreeNode* node):
*   Check if node is null, if so return 0.
*   Initialize two variables l and r that track the depth from the node to its farthest left and right child respectively.
*   Set l = l + dfs(l->left).
*   Set r = r + dfs(r->right).
*   If 
*/