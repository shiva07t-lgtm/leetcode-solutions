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

int maxSum;

int solve(TreeNode* root){
    if(root==NULL) return 0;

    int l=solve(root->left);
    int r=solve(root->right);

    int neeche_hi_milgya_answer=l+r+root->val;//1

    int koi_ek_accha=max(l,r)+root->val;

    int only_root_accha=root->val;

    maxSum=max({maxSum,neeche_hi_milgya_answer,koi_ek_accha,only_root_accha});

    //most imp part
    return max(koi_ek_accha,only_root_accha);
}
    int maxPathSum(TreeNode* root) {
        maxSum=INT_MIN;

        solve(root);
        return maxSum;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna