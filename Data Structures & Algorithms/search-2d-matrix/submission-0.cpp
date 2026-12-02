class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        for(int i=0;i<matrix.size();i++)
        {
            if(binarysearch(matrix[i],target)) return true;

        }
        return false;
        
    }
    bool binarysearch(vector<int> ar,int x)
    {
        int low=0;
        int high=ar.size()-1;
        while(low<=high)
        {
            int mid=low+(high-low)/2;
            if(x==ar[mid]) return true;
            if(x> ar[mid])
            {
                low=mid+1;
            }
            else
            high=mid-1;
        }
        return false;
    }
};
