class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_set <int> st(nums.begin(),nums.end());
        int count=0;
        int len=0;
        for(int x :nums)
        {
            if(st.find(x-1)==st.end())
            {
                int current=x;
                count=1;
                while(st.find(current+1)!=st.end())
            {
                count++;
                current++;
            }

            }
            
            len=max(count,len);
        }
        
        return len;
        
        
    }
};
