class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string , vector<string>> mp;
        vector<vector<string>> res;
        for(const string &s: strs)
        {
            int freq[26] ={0}; // For storing char occurence in each string
            for(char c: s)
                freq[c-'a']++;

            string key = "";
            for(int i: freq) // creating key for anagrams with char occurence of each string
                key+= "#" + to_string(i);

            mp[key].push_back(s); // pushing string on basis of key
        }
        for(auto &m: mp)
        {
            res.push_back(m.second); // storing result by storing vales of each key occurence
        }
        return res;
    }
};
