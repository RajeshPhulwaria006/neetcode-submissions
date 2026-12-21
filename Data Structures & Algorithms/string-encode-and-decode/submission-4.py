class Solution:
    def encode(self, strs: List[str]) -> str:
        encoded = ""
        for s in strs:
            encoded += str(len(s)) + "#" + s

        return encoded

    def decode(self, s: str) -> List[str]:
        result = []
        i = 0

        while i < len(s):
            j = i

            # Find the delimiter
            while s[j] != "#":
                j += 1

            # Read the length
            length = int(s[i:j])

            # Extract exactly 'length' characters
            start = j + 1
            end = start + length
            result.append(s[start:end])

            # Continue after the extracted string
            i = end

        return result
