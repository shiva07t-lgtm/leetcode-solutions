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

int solve(TreeNode* root,int &result){
            if(root==NULL) return 0;//base case
    int left=solve(root->left,result);
    int right=solve(root->right,result);

    result=max(result,left+right);

    return max(left,right)+1;
}

    

    int diameterOfBinaryTree(TreeNode* root) {
       

        int result=INT_MIN;

        solve(root,result);

        return result;
       }        
    
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna