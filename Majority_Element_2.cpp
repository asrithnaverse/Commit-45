class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        int cnt1=0,cnt2=0;
        vector<int>ans;
        int n=nums.size();
        int el1,el2;
        int i;
        for(i=0;i<n;i++)
        {
            if(cnt1==0 && nums[i]!=el2)
            {
                cnt1++;
                el1=nums[i];
            }
            else if(cnt2==0 && nums[i]!=el1)
            {
                cnt2++;
                el2=nums[i];
            }
            else if(nums[i]==el1)
            {
                cnt1++;
            }
            else if(nums[i]==el2)
            {
                cnt2++;
            }
            else
            {
                cnt1--;
                cnt2--;
            }
        }
        cnt1=0;
        cnt2=0;
        for(i=0;i<n;i++)
        {
            if(nums[i]==el1)
            {
                cnt1++;
            }
            else if(nums[i]==el2)
            {
                cnt2++;
            }
        }
        int temp=n/3;
        if(cnt1>(n/3))
        {
            ans.push_back(el1);
        }
        if(cnt2>(n/3))
        {
            ans.push_back(el2);
        }
        return ans;
    }
};
