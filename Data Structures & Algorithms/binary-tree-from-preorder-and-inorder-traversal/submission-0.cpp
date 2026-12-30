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
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        if(preorder.empty() || inorder.empty()){return nullptr;}

        TreeNode* root = new TreeNode(preorder[0]); // Creating the root node
        int len = inorder.size();
        int mid = 0;

        for(int i = 0; i < len; i++){
            if(inorder[i] == root->val){mid = i;}
        }

        vector<int> inorder_left(inorder.begin(), inorder.begin() + mid);  // indexes subarray of left subtree in inorder array
        vector<int> preorder_left(preorder.begin() + 1, preorder.begin() + mid + 1); // indexes subarray of left subtree in preorder array

        root->left = buildTree(preorder_left,inorder_left);

        vector<int> inorder_right(inorder.begin() + mid + 1, inorder.end());
        vector<int> preorder_right(preorder.begin() + mid + 1, preorder.end());

        root->right = buildTree(preorder_right,inorder_right);

        return root;

        
    }
};

/*
* What is known:
* Inorder and Preorder length are in the range of [1,2001].
* n == inorder.length == preorder.length where n is the number of nodes in the tree.
* Both arrays consist of unique values so no duplicates in the tree.
* Inorder array consists of subarrays of: left subtree, root, and right subtree.
* Preorder array consists of subarrays of: root, left subtree, and the right subtree.
* Both arrays have the subarray consisting of nodes in the right subtree in the same location.
* The structure of the tree is revealed through the differences in the two arrays.
* In example 1 where preorder = [1,2,3,4] and inorder = [2,1,3,4]:
*   The level at the root is at most 1 node wide, the level at the roots children is at most 2 nodes wide, etc.
*   The formula for this is n = 2^l where l is the number of levels in the tree.
*   
*   The subarray [3,4] is located at the last two elements of the array.
*   preorder gives the array as the first element always.
*   Therefore an approach can be made that records the root in preorder then loops through inorder till a matching inorder[i] is met.
* 
* 
*   
*/