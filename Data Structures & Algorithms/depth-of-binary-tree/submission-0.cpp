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
    int maxDepth(TreeNode* root) {
        if(root == nullptr){return 0;}

        int depth {1};
        int l_depth{};
        int r_depth{};

        l_depth = l_depth + maxDepth(root->left);
        r_depth = r_depth + maxDepth(root->right);

        depth = depth + max(l_depth,r_depth);

        return depth;
        
    }
};

/*
* What is known:
* n is in the range of [0,100] so an empty tree check is necessary.
* node.val is in the range of [-100,100].
* The maximum depth is defined as the number of nodes along the longest path from the root to the farthest lead node.
* A binary tree with one node has depth 1.
*
* Approach: Depth First Recursion and counting
* Assume the function maxDepth(TreeNode* root) returns the depth from the given root to its farthest leaf node.
* Check is root == nullptr: if so return 0;
* Initialize an int depth {1} that represents the depth of the root node only.
* Initialize int l_depth and int r_depth that represents the depth of the tree from the root to the left child and right child respectively.
* Set l_depth = l_depth + maxDepth(root->left).
* Set r_depth = r_depth + maxDepth(root->right).
* Set depth = depth + max(l_depth,r_depth).
* return depth.
*/