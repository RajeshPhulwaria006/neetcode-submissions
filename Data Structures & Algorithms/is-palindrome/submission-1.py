import string
class Solution:
    def isPalindrome(self, s: str) -> bool:
        text = s.replace(" ", "")
        translator = str.maketrans("", "", string.punctuation)
        text = text.translate(translator).lower()

        return text[::-1] == text