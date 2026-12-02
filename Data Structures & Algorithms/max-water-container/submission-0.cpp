class Solution {
public:
    int maxArea(vector<int>& heights) {
        int n=heights.size()-1;
        int left=0;
        int right=n;
        int water=INT_MIN;
        while(left<=right)
        {
            int width=right-left;
            int area=width* min(heights[left],heights[right]);
            if(heights[left]<heights[right])
            {
                left++;
            }
            else right--;
            water=max(water,area);

        }
        
        return water;
    }
};
