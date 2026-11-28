class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        vector<int> res;
        for(int i: nums)
        {
            mp[i]++;
        }
        for(auto &m : mp)
        {
            if(m.second>=k)res.push_back(m.first);
        }
        return res;
    }
};
