class Solution {
public:
//swapnil
    int reverse(int x) {
        if(x == -(2147483648))
            return 0;

        int Sign=  x< 0 ? -1 :1;
        int answer=0;
        if(x<0)
        {
            x*=-1;
        }
        while (x)
        { 
            if(answer>214748364)
               return 0;
            if(answer == 214748364 && (x%10)>7)
               return 0;
            answer=answer*10 +x%10;
            x/=10;
        }
        return answer *Sign;
    }
};