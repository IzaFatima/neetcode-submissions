class Solution {
public:
    int characterReplacement(string s, int k) {
        int freq[26] = {0};
    int left = 0;
    int maxCount = 0;
    int maxLen = 0;

    for (int right = 0; right < (int)s.size(); right++) {
        // 1. Expand window: include s[right]
        freq[s[right] - 'A']++;
        
        // 2. Update the highest single-character frequency seen
        maxCount = max(maxCount, freq[s[right] - 'A']);

        // 3. Check validity: if replacements needed > k, shrink from left
        while ((right - left + 1) - maxCount > k) {
            freq[s[left] - 'A']--;
            left++;
        }

        // 4. Update maximum valid window length found so far
        maxLen = max(maxLen, right - left + 1);
    }

    return maxLen;
    }
};
