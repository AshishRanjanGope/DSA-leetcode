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
private: 
TreeNode* first;
TreeNode* prev;
TreeNode* mid;
TreeNode* last;
public:

    void inorder (TreeNode* root){

        if ( root== NULL) return ;

        inorder (root->left);

        if (prev!= NULL && root->val<prev->val){
            
            if (first== NULL ){//first violation
                first= prev;
                mid= root;
            }
            else{
                last= root;//second violation
            }


        }
        
        prev= root;// update prev



        inorder( root->right);




    }



    void recoverTree(TreeNode* root) {

        //initialising variables
        first= NULL;
        mid= NULL;
        last= NULL;

        prev= new TreeNode(INT_MIN);


        inorder(root);

        if (first && last){
            swap(first->val, last->val);
        }
        else swap(first->val, mid->val);

        
    }
};