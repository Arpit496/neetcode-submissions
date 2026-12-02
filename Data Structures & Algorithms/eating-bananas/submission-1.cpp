class Solution {
public:
    int maximum(vector<int>& piles)
    {
        int maxi=INT_MIN;
        for(int i=0;i<piles.size();i++)
        {
            maxi=max(piles[i],maxi);
        }
        return maxi;
    }
    long long totaltime(vector<int>& piles,int k)
    {
        long long total=0;
        for(int i=0;i<piles.size();i++)
        {
            total+=ceil(double(piles[i])/double(k));
        }
        return total;
    }
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxi=maximum(piles);
        int low=1;
        int high=maxi;
        while(low <=high)
        {
            int mid=low+(high-low)/2;
            if(totaltime(piles,mid)<=h) //search for more smaller time
            {
                high=mid-1;
            }
            else
            low=mid+1;
        }
return low;
    }
};
