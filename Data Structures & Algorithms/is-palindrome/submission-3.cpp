class Solution {
public:
    bool isPalindrome(string s) {
        string text = "";

        for (char c : s) {
            if (isalnum(static_cast<unsigned char>(c))) {
                text += tolower(static_cast<unsigned char>(c));
            }
        }

        string rev = text;
        reverse(rev.begin(), rev.end());

        return text == rev;
    }
};
