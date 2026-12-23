class Solution 
{
public:
    int differenceOfSum(vector<int>& nums) 
    {
        int esum=0;
        int dsum=0;
        for(int i=0;i<nums.size();i++)
        {
            esum+=nums[i];
            if(nums[i]>9)
            {
                while(nums[i]!=0)
                {
                    dsum+=nums[i]%10;
                    nums[i]/=10;
                }
            }
            else
            {
                dsum+=nums[i];
            }
        } 
        return esum-dsum;       
    }
};