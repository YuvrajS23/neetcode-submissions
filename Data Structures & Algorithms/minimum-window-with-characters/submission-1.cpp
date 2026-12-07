class Solution {
public:
    string minWindow(string s, string t) {
        if(t.empty()) return "";
        unordered_map<char, int> countT;
        for(auto c : t){
            countT[c]++;
        }
        unordered_map<char, int> window;
        int l = 0;
        int have = 0;
        int need = countT.size();
        pair<int, int> res = {-1, -1};
        int resLen = INT_MAX;

        for(int r = 0; r < s.size(); r++){
            char c = s[r];
            window[c]++;
            if(countT.count(c) && countT[c] == window[c]){
                have++;
            }

            while(have == need){
                if(r - l + 1 < resLen){
                    resLen = r - l + 1;
                    res = {l, r};
                }
                window[s[l]]--;
                if(countT.count(s[l]) && countT[s[l]] > window[s[l]]){
                    have--;
                }
                l++;
            }
        }

        return resLen == INT_MAX ? "" : s.substr(res.first, resLen);
    }
};
