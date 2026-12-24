class Solution {
public:
    int ladderLength(string beginWord, string endWord,
                     vector<string>& wordList) {
        int n = wordList.size();
        if(find(wordList.begin(), wordList.end(), endWord) == wordList.end())
           return 0;
        unordered_map<string, vector<string>> adj;
        for (int j = 0; j < n; j++) {
            string s1 = beginWord, s2 = wordList[j];
            int count = 0;
            int l = 0;
            while (l < s1.size()) {
                if (s1[l] != s2[l])
                          count++;
                l++;
            }
            if (count == 1) 
                adj[s1].push_back(s2);
            
        }
    
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (i == j)
                continue;
            string s1 = wordList[i], s2 = wordList[j];
            int count = 0;
            int l = 0;
            while (l < s1.size()) {
                if (s1[l] != s2[l])
                    count++;
                l++;
            }
            if (count == 1) {
                adj[s1].push_back(s2);
            }
        }
    }
    unordered_map<string, int> vis;
    queue<string> q;
    q.push(beginWord);
    vis[beginWord]++;
    int count = 1;
    while (!q.empty()) {
        int size = q.size();
        while (size--) {
            string node = q.front();
            q.pop();
            if (node == endWord)
                return count;
            for (auto it : adj[node]) {
                if (vis.find(it) == vis.end()) {
                    vis[it]++;
                    q.push(it);
                }
            }
        }
        count++;
    }
    return 0;
}
}
;