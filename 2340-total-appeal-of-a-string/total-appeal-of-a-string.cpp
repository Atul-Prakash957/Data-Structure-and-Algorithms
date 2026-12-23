class Solution {
public:
    long long appealSum(string s) {
        int n = s.size();
        vector<int> last(26, -1);
        long long total = 0;

        for (int i = 0; i < n; i++) {
            int c = s[i] - 'a';
            long long leftChoices = i - last[c];
            long long rightChoices = n - i;
            total += leftChoices * rightChoices;
            last[c] = i;
        }

        return total;
    }
};