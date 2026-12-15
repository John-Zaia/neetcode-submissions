class Solution {
   public:
    bool isPalindrome(string s) {
        std::string cleaned;

        for (unsigned char c : s) {
            if (std::isalnum(c)) {
                cleaned += std::tolower(c);
            }
        }

        int l = 0;
        int r = cleaned.size() - 1;
        while (l <= r) {
            if (cleaned[l] != cleaned[r]) {
                return false;
            }

            l++;
            r--;
        }

        return true;
    }
};
