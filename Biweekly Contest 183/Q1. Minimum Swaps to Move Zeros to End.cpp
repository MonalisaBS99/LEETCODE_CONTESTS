class Solution {
public:
    int minimumSwaps(vector<int>& nums) {
         int i,j;
        int swapL=0;
        i=0;
       int n=nums.size();
        j=n-1;
        while(i<j)
        {
            if(nums[i]>0)
            i++;
            else
            if(nums[j]<=0)
            j--;
            else
            {
            swap(nums[i],nums[j]);
                swapL++;
                i++;j--;
        }
        }
        return swapL;
    }
};
