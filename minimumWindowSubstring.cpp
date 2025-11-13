class Solution {
public:
    string minWindow(string s, string t) {
        if (s.empty() || t.empty() || s.length() < t.length())
            return "";

        unordered_map<char, int> m;
        for (char c : t)
            m[c]++;

        int count = t.size();
        int i = 0, j = 0, start_i = 0;
        int min_len = INT_MAX;
        int n = s.size();

        while (j < n) {

            if (m[s[j]] > 0)
                count--;

            m[s[j]]--;
            j++;

            while (count == 0) {
                if (j - i < min_len) {
                    min_len = j - i;
                    start_i = i;
                }

                m[s[i]]++;
                if (m[s[i]] > 0)
                    count++;
                i++;
            }
        }

        return (min_len == INT_MAX) ? "" : s.substr(start_i, min_len);
    }
};