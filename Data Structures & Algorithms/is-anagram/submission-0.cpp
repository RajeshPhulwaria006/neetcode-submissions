class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length()) {
            return false;
        }
        unordered_map<char, int> freqS, freqT;
        // word occurence in s string
        for (const char word : s) {
            freqS[word]++;
        }
        // word occurence in t string
        for (const char word : t) {
            freqT[word]++;
        }

        for (int i=0; i<s.length(); i++) {
            if (freqS[s[i]] != freqT[s[i]]) {
                return false;
            }
        }
        return true;
    }
};
