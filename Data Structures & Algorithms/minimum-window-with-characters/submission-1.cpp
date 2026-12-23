class Solution {
public:
    string minWindow(string s, string t) {

        if (t.length() > s.length()) {
            return "";
        }

        unordered_map<char, int> need;
        unordered_map<char, int> window;

        for (char ch : t) {
            need[ch]++;
        }

        int required = need.size();
        int formed = 0;

        int left = 0;
        int minLength = INT_MAX;
        int startIndex = 0;

        for (int right = 0; right < s.length(); right++) {

            window[s[right]]++;

            if (need.count(s[right]) &&
                window[s[right]] == need[s[right]]) {
                formed++;
            }

            while (formed == required) {

                int windowLength = right - left + 1;

                if (windowLength < minLength) {
                    minLength = windowLength;
                    startIndex = left;
                }

                window[s[left]]--;

                if (need.count(s[left]) &&
                    window[s[left]] < need[s[left]]) {
                    formed--;
                }

                left++;
            }
        }

        if (minLength == INT_MAX) {
            return "";
        }

        return s.substr(startIndex, minLength);
    }
};