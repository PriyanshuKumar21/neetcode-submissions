class Solution {
public:

    string encode(vector<string>& strs) {
        string res = "";
        for(string &st: strs)
        {
            res+= to_string(st.size()) + "#" + st;
        }
        return res;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int i = 0;
        while(i< s.size())
        {
            int count = 0;
            while(s[i] != '#') // traverse till last digit
            {
                count = count*10 + (s[i]-'0');
                i++;
            }
            i++; // skips #
            string curr = s.substr(i,count);
            res.push_back(curr);
            i+=count;
        }
        return res;
    }
};
