class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string , vector<string>> mp;
        vector<vector<string>> res;
        for(const string &s: strs)
        {
            int freq[26] ={0};
            for(char c: s)
                freq[c-'a']++;

            string key = "";
            for(int i: freq)
                key+= "#" + to_string(i);

            mp[key].push_back(s);
        }
        for(auto &m: mp)
        {
            res.push_back(m.second);
        }
        return res;
    }
};
