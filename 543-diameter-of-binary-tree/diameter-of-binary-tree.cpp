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
    int DFS(TreeNode* root, int &maxDiameter){
        if (root ==nullptr){
            return 0;
        }

        int left =0;
        int right =0;

        if (root->left){

        left =  DFS(root->left,maxDiameter);
        }
         if (root->right){

        right =  DFS(root->right, maxDiameter);
        }
        if (maxDiameter<right+left){
            maxDiameter= right +left;
        }
        return 1+ max(right , left);

        

       

      


    }
    int diameterOfBinaryTree(TreeNode* root) {
        int maxDiameter=0;

        int x= DFS(root, maxDiameter);
        return maxDiameter;
        
    }
};