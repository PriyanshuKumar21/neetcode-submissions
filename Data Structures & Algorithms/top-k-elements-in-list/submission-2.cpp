class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> mp;
        for(int i: nums)
        {
            mp[i]++;
        }
        vector<vector<int>> bucket(nums.size()+1);
        for(auto &[num, count]: mp)
        {
            bucket[count].push_back(num);
        }
        vector<int> res;
        for(int i=bucket.size()-1;i>=0 && res.size()<k;i--)
        {
            for(int n: bucket[i])
            {
                res.push_back(n);
                if(res.size()==k)break;
            }
        }
        return res;
    }
};
