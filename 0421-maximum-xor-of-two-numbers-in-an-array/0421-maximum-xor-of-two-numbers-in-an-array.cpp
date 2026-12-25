class Solution {
public:
    struct trieNode {
        trieNode* left = nullptr;   // bit 0
        trieNode* right = nullptr;  // bit 1
    };

    void insert(trieNode* root, int num) {
        trieNode* pCrawl = root;
        for (int i = 30; i >= 0; i--) {
            if (((num >> i) & 1) == 0) {
                if (!pCrawl->left) pCrawl->left = new trieNode();
                pCrawl = pCrawl->left;
            } else {
                if (!pCrawl->right) pCrawl->right = new trieNode();
                pCrawl = pCrawl->right;
            }
        }
    }

    int findMaximumXOR(vector<int>& nums) {
        trieNode* root = new trieNode();
        for (int num : nums) insert(root, num);

        int maxXor = 0;
        for (int num : nums) {
            trieNode* pCrawl = root;
            int currXor = 0;
            for (int i = 30; i >= 0; i--) {
                if ((num >> i) & 1) {      // 1 hai, to 0 chahiye
                    if (pCrawl->left) {
                        currXor |= (1 << i);
                        pCrawl = pCrawl->left;
                    } else {
                        pCrawl = pCrawl->right;
                    }
                } else {                   // 0 hai, to 1 chahiye
                    if (pCrawl->right) {
                        currXor |= (1 << i);
                        pCrawl = pCrawl->right;
                    } else {
                        pCrawl = pCrawl->left;
                    }
                }
            }
            maxXor = max(maxXor, currXor);
        }
        return maxXor;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna