class Solution {
public:
    void sortZeroOneTwo(vector<int>& nums) {
        int low,mid,high;
        int n=nums.size();
        low=0;
        high=n-1;
        mid=0;
        while(mid<=high)
        {
            if(nums[mid]==0)
            {
                swap(nums[low],nums[mid]);
                low++;
                mid++;
            }
            else if(nums[mid]==1)
            {
                mid++;
            }
            else
            {
                swap(nums[mid],nums[high]);
                high--;
            }
        }
    }
};
