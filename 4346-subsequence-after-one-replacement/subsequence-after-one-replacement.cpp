
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size();
        int m = t.size();

        vector<int> left(n + 1);
        vector<int> right(n + 1);

        // Find earliest positions for matching prefixes
        int j = 0;
        left[0] = -1;

        for (int i = 0; i < n; i++) {
            while (j < m && t[j] != s[i]) {
                j++;
            }

            if (j == m) {
                left[i + 1] = m;
            } else {
                left[i + 1] = j;
                j++;
            }
        }

        // Find latest positions for matching suffixes
        j = m - 1;
        right[n] = m;

        for (int i = n - 1; i >= 0; i--) {
            while (j >= 0 && t[j] != s[i]) {
                j--;
            }

            if (j < 0) {
                right[i] = -1;
            } else {
                right[i] = j;
                j--;
            }
        }

        // Try replacing each character of s
        for (int i = 0; i < n; i++) {
            if (left[i] < m &&
                right[i + 1] >= 0 &&
                left[i] + 1 < right[i + 1]) {
                return true;
            }
        }

        return false;
    }
};
