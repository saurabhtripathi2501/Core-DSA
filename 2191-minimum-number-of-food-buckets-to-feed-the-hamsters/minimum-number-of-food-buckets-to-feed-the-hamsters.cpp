class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        int ans = 0;

        // Pass 1: Check if any hamster is completely blocked on both sides
        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {
                bool leftBlocked = (i == 0 || hamsters[i - 1] == 'H');
                bool rightBlocked = (i == n - 1 || hamsters[i + 1] == 'H');
                if (leftBlocked && rightBlocked) return -1;
            }
        }

        // Pass 2: Greedily place buckets ('F')
        for (int i = 0; i < n; i++) {
            if (hamsters[i] == 'H') {
                // 1. Already fed by a bucket on its left
                if (i > 0 && hamsters[i - 1] == 'F') {
                    continue;
                }
                // 2. Greedily place a bucket on its right if available
                else if (i + 1 < n && hamsters[i + 1] == '.') {
                    hamsters[i + 1] = 'F';
                    ans++;
                }
                // 3. Otherwise, place a bucket on its left
                else {
                    hamsters[i - 1] = 'F';
                    ans++;
                }
            }
        }

        return ans;
    }
};