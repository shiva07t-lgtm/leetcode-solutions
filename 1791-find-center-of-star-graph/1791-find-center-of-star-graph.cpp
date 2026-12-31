class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        vector<int>first=edges[0];//{a,b}
        vector<int>second=edges[1];//{c,a}

        if(first[0]==second[0]||first[0]==second[1]){
            return first[0];
        }
        return first[1];
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna