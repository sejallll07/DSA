class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> mpp;
        for (char c : s) {
            mpp[c]++;
        }
        if (mpp.size() <= k) return 0;
        vector<int> freqs;
        for (auto& it : mpp) {
            freqs.push_back(it.second);
        }
        sort(freqs.begin(), freqs.end());
        int ops = 0;
        int toRemove = freqs.size() - k;
        for (int i = 0; i < toRemove; i++) {
            ops += freqs[i];
        }

        return ops;
    }
};
