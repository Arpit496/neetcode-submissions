class Solution {
public:
    int trap(vector<int>& height) {
        int n=height.size();
        int left=0;
        int right=n-1;
        int leftmax=0;
        int rightmax=0;
        int prefix[n];
        int suffix[n];
        int water=0;
        for(int i=0;i<n;i++)
        {
            leftmax=max(height[i],leftmax);
            prefix[i]=leftmax;
            rightmax=max(height[n-i-1],rightmax);
            suffix[n-i-1]=rightmax;

        }
        for(int i=0;i<n;i++)
        {
            water+=min(prefix[i],suffix[i])-height[i];
        }
        return water;
    }
};
