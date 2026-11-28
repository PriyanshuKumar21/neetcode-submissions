class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(int i: nums)
        {
            mp[i]++; // for finding freq of repeating elements
        }

        vector<vector<int>> bucket(nums.size()+1);
        for(auto &[num, count]: mp)
        {
            bucket[count].push_back(num); // for storing similar count elements in same bucket
        }
        vector<int> res;
        for(int i=bucket.size()-1; i>=0 && res.size()<k; i--) // for traversing sorted buckets and stoping when k elements are found
        {
            for(int num: bucket[i])
            {
                res.push_back(num);
                if(res.size()==k)break;
            }
        }
        return res;
    }
};
