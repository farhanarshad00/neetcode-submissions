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
    vector<int> rightSideView(TreeNode* root) {
        if(!root){return {};}
        
        vector<int> res;
        queue<TreeNode*> q;

        q.push(root);

        while(!q.empty()){
            int size = q.size();

            for(int i = 0; i < size; i++){
                TreeNode* node = q.front();
                
                q.pop();
                
                if(i == size-1){
                    res.push_back(node->val);
                }
                
                
                if(node->left){
                    q.push(node->left);
                }
                if(node->right){
                    q.push(node->right);
                }
            }
        }
        return res;
    }
};

/*
* What is known:
* Need to return a vector populated by the rightmost values in the tree.
* In a balanced tree, the vector would be populated by the root and the right children.
* n is in the range of [0,100] so there is a possibility of an empty tree.
* Node values are in the range of [-100,100].
* The tree is a BT not a BST so an approach focused on pushing the greatest node values won't work.
* Therefore an approach needs to find the next rightmost node in the level after the node that was just pushed in.
* 
* Approach: Iterative Level Traversal
* Check if root is null: if so return an empty vector.
* Initialize a vector res that will hold the rightmost nodes in every given level of the tree.
* Initialize a queue<TreeNode* q> that will hold a levels nodes.
* Loop while q is not empty:
*   Initialize an int size = q.size().
*   Loop from 0 to size:
*       Save the front of the queue to a node.
*       Pop from the front of the queue.
*       If i == size - 1: push the node value to res since that means you've reached the rightmost node in the level.
*       Check if node->left exists: if so push to q.
*       Check if node->right exists: if so push to q.
* Return res.
*/