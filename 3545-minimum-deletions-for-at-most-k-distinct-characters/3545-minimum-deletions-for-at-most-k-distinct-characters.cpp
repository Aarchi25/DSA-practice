class Solution {
public:
    int minDeletion(string s, int k) {
    vector<int> freq(26, 0);

    for(char ch : s) {
        freq[ch - 'a']++;
    }

    vector<int> v;

    for(int x : freq) {
        if(x > 0) v.push_back(x);
    }

    sort(v.begin(), v.end());

    int ans = 0;

    if(v.size() <= k) return 0;

    for(int i = 0; i < (int)v.size() - k; i++) {
        ans += v[i];
    }

    return ans;
}
};