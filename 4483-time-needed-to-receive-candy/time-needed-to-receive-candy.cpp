class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int t = 0;
        while(numChildren){
            int childrenCandies = 8;
            if(numAdults >= 4){
                numAdults -= 4;
            }else{
                childrenCandies += 4-numAdults;
                numAdults = 0;
            }

            if(childrenCandies > numChildren){
                return t;
            }else{
                numChildren -= childrenCandies;
            }

            t+=5;
        }

        return t;
    }
};