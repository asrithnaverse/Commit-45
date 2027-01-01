class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        int i;
        int max_prod=INT_MIN;
        int pref=1,suff=1;
        for(i=0;i<n;i++)
        {
            if(pref==0) pref=1;
            if(suff==0) suff=1;
            pref*=nums[i];
            suff*=nums[n-i-1];
            max_prod=max(max_prod,max(pref,suff));
        }
        return max_prod;
    }
};
