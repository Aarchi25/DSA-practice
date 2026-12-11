
class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int without = 0;
        int with = 0;

        for (char ch : t) {

            // Match using the replacement state
            if (with < s.size() && s[with] == ch) {
                with++;
            }

            // Reserve one position for replacement
            with = max(with, without + 1);

            // Match without replacement
            if (without < s.size() && s[without] == ch) {
                without++;
            }

            if (with >= s.size()) {
                return true;
            }
        }

        return false;
    }
};
