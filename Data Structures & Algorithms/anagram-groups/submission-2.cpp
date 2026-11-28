class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        vector<vector<string>> res;
        unordered_map<string, vector<string>> mp;

        for(const string &s: strs) // & for reference start.
        {
            int freq[26]={0};
            for(char c: s)
                freq[c-'a']++; // for storing frequency of each charcater in each string to match anagrams(as sum of char is similar in anagram)

            string key="";
            for(int i: freq) // creating key for string, anagrams will have same key
                key+="#"+ to_string(i);
            
            mp[key].push_back(s); // pushing anagram on specific key
        }

        for(auto &m: mp)
            {
                res.push_back(m.second); // pushing anagrams vectors on result
            }
        return res;
    }
};
