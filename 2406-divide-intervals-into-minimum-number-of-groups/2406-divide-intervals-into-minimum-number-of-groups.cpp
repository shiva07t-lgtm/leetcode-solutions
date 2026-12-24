class Solution {
public:
    int minGroups(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end());       // start ke hisaab se

        priority_queue<int, vector<int>, greater<int>> pq;   // min-heap of end times

        for (auto& interval : intervals) {
            int start = interval[0];
            int end = interval[1];

            if (!pq.empty() && pq.top() < start) {
                pq.pop();                // kisi group ka end start se pehle hai, wahi group reuse
            }
            pq.push(end);                // us group ka naya end time
        }
        return pq.size();               // groups ki sankhya
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna