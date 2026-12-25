class Solution {
public:
    set<vector<int>> ans;
    set<pair<int, vector<int>>> vis;

    void solver(int presses, vector<int> hash) {
        if (vis.count({presses, hash})) return;

        vis.insert({presses, hash});

        if (presses == 0) {
            ans.insert(hash);
            return;
        }

        int n = hash.size() - 1;
        vector<int> temp = hash;

        for (int i = 1; i <= n; i++)
            temp[i] = !temp[i];
        solver(presses - 1, temp);

        temp = hash;
        for (int i = 2; i <= n; i += 2)
            temp[i] = !temp[i];
        solver(presses - 1, temp);

        temp = hash;
        for (int i = 1; i <= n; i += 2)
            temp[i] = !temp[i];
        solver(presses - 1, temp);

        temp = hash;
        for (int i = 1; i <= n; i += 3)
            temp[i] = !temp[i];
        solver(presses - 1, temp);
    }

    int flipLights(int n, int presses) {
        ans.clear();
        vis.clear();

        vector<int> hash(n + 1, 1);
        solver(presses, hash);

        return ans.size();
    }
};