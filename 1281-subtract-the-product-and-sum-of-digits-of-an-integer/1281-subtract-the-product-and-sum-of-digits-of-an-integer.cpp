class Solution 
{
public:
    int subtractProductAndSum(int n) 
    {
        int sum=0;
        int prod=1;
        int last=0;
        while(n!=0)
        {
            last=n%10;
            sum+=last;
            prod*=last;
            n/=10;
        }
        int ans=prod-sum;
        return ans;        
    }
};