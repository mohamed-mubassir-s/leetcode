
class Solution 
{
public:
    bool isPowerOfTwo(int n) 
    {
        int x=0;
        int dup=n;

        if(n<=0)
        {
            return false;
        }

        if(n==1)
        {
            return true;
        }

        while(dup>1)
        {
            if(dup%2!=0)
            {
                return false;
            }
            dup/=2;
            x++;
        }

        if(n==pow(2,x))
        {
            return true;
        }

        return false;      
    }
};
