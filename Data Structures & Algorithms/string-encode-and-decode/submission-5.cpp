class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded = "";

        for (auto i: strs) {
            encoded += to_string(i.size()) + '#' + i;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> result;
        int i = 0;

        while (i < s.size()) {
            int j = i;

            // Find the delimiter
            while (s[j] != '#') {
                j++;
            }

            // Parse the length
            int len = stoi(s.substr(i, j - i));

            // Extract the original string
            int start = j + 1;
            result.push_back(s.substr(start, len));

            // Move to the next encoded string
            i = start + len;
        }
        return result;
    }
};
