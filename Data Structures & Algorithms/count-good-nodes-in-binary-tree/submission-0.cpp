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
    int count {0};

    void dfs(TreeNode* node, int r_max){
        if(!node){return;}

        if(node->val >= r_max){
            count++;
            r_max = node->val;
        }
        
        dfs(node->left,r_max);
        dfs(node->right,r_max);
        
        return;
    }

    int goodNodes(TreeNode* root) {
        count = 0;
        dfs(root,root->val);

        return count;    
    }
};

/*
* What is known:
* A node is considered "good" if none of its ancestors are greater than it.
* n is in the range of [1,100,000] so there will always be a valid tree with at least one node.
* Node value is in the range of [-100,100].
* Given tree is a BT not a BST so strict ordering and unique nodes are not enforced.
* 
* Approach: DFS comparison
* Initialize a global int count {0}.
* Initialize a helper function void dfs(TreeNode* node, int r_max) that takes in a node and the running maximum of the path from root to node:
*   Check if node is null: if so return. 
*   If the node->val > r_max: increment count and set r_max = node->val.
*   Check if the left child exists: if so call dfs(node->left,r_max).
*   Check if the right child exists: if so call dfs(node->right,r_max).
* In the function goodNodes(TreeNode* root):
*   Call dfs(root,root->val).
*   Return count.
*
* 
*/