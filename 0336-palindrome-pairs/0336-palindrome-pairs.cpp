class Solution {
    struct Node {
        Node* next[26]{};
        vector<int> pal;
        int word = -1;
    };

    Node* root = new Node();

    bool isPal(const string& s, int l, int r) {
        while (l < r) {
            if (s[l++] != s[r--]) return false;
        }
        return true;
    }

public:
    vector<vector<int>> palindromePairs(vector<string>& words) {
        vector<vector<int>> ans;

        for (int i = 0; i < words.size(); i++) {
            string& w = words[i];
            Node* cur = root;

            for (int j = w.size() - 1; j >= 0; j--) {
                if (isPal(w, 0, j))
                    cur->pal.push_back(i);

                int c = w[j] - 'a';
                if (!cur->next[c]) cur->next[c] = new Node();
                cur = cur->next[c];
            }

            cur->word = i;
            cur->pal.push_back(i);
        }

        for (int i = 0; i < words.size(); i++) {
            string& w = words[i];
            Node* cur = root;
            int j = 0;

            for (; j < w.size(); j++) {
                if (cur->word != -1 && cur->word != i &&
                    isPal(w, j, w.size() - 1))
                    ans.push_back({i, cur->word});

                int c = w[j] - 'a';
                if (!cur->next[c]) break;
                cur = cur->next[c];
            }

            if (j == w.size()) {
                for (int k : cur->pal) {
                    if (k != i)
                        ans.push_back({i, k});
                }
            }
        }

        return ans;
    }
};