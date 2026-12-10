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
int diameter {};

    int dfs(TreeNode* node){
        if(node == nullptr){return 0;}

        int l_depth {0};
        int r_depth{0};

        if(node->left){l_depth++;}

        if(node->right){r_depth++;}

        l_depth = l_depth + dfs(node->left);
        r_depth = r_depth + dfs(node->right);
        diameter = max(l_depth+r_depth,diameter);
        return max(l_depth,r_depth);
    }

    int diameterOfBinaryTree(TreeNode* root) {
        //diameter = dfs(root);
        dfs(root);

        return diameter;
    }
};

/*
* What is known:
* Diameter of a BT is defined as the length of the longest path between any two nodes within the tree.
* The path does not have to pass through the root.
* Length of a path between two nodes is the number of edges between them.
* A BT of size n always has at least n-1 edges.
* n is in the range of [1,100] so there will never be an empty tree.
* node.val is in the range of [-100,100].
* The most obvious case for path of greatest length is between the root and its lowest leaf node
*
* Approach: DFS counting max number of edges
* Assume the function diameterOfBinaryTree(TreeNode* root) returns the maximum diameter between the root and its farthest leaf child.
* Check if root is nullptr: if so return 0 since there is no edge going out of it.
* Initialize three values: 
*   int diameter (to be returned), 
*   int l_depth(diameter from root to the lowest left child),
*   int r_depth (diameter from root to the lowest right child).
* Check if root->left exists: if so increment l_depth since an edge between root and its left child exist.
* Check if root->right exists: if so increment r_depth since an edge between root and its right child exist.
* Set l_depth to the sum of itself and the result of the recursive call of the function with root->left as its parameter.
* Set r_depth to the sum of itself and the result of the recursive call of the function with root->right as its parameter.
* FIX: Check if l_depth == r_depth: if so the tree is balanced so diameter = l_depth + r_depth;
*       Otherwise the tree is not balanced so set diameter to the maximum value between l_depth and r_depth.
* Return diameter.
* NOTE: This approach only works if the max diameter is always from the root to its lowest leaf child. 
*       It breaks when there is a max diameter between two nodes that doesn't start from the root.
*       If the tree is balanced then combining the l_depth from the root and the r_depth from the root will yield the max diameter.
*
* Approach: DFS helper function counting edges
* Initialize a member variable int max_d that tracks the maximum diameter seen in the tree.
* Initialize a helper function int DFS(TreeNode* node) that returns the maximum depth from a given node to its lowest child.
* In function DFS(TreeNode* node):
*   Check if node is null: if so return 0.
*   Initialize two variables l_depth and r_depth that hold the maximum depth from the parameter node to its left and right child respectively.
*   Check if node->left exists: if so increment l_depth.
*   Check if node->right exists: if so increment r_length.
*   Set l_depth to the sum of itself and the result from a recursive call to DFS(node->left).
*   Set r_depth to the sum of itself and the result from a recursive call to DFS(node->right).
*   Return max(l_depth, r_depth).
*          
*/
