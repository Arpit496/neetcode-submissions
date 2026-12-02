class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        int n=nums.size();
        unordered_map<int,int> mpp;
        for(int i=0 ;i<nums.size();i++)
        {
            mpp[nums[i]]++;
        }
        vector<vector<int>> buckets(n+1);
        for(auto it : mpp)
        {
            int num=it.first;
            int freq=it.second;
            buckets[freq].push_back(num);
        }
        vector <int> result;
        for(int i=buckets.size()-1;i>=0 && result.size() < k;i--)
        {
            for(int nums : buckets[i])
            {
                result.push_back(nums);
                if(result.size()==k) break;
            }
        }
        return result;
    }
};
