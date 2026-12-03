class Solution 
{
public:
    int missingNumber(vector<int>& nums) 
    {
        int og_sum=0;
        int dup_sum=0;
        for(int i=0;i<=nums.size();i++)
        {
            og_sum+=i;
        }
        for(int i=0;i<nums.size();i++)
        {
            dup_sum+=nums[i];
        }
        return og_sum-dup_sum;     
    }
};