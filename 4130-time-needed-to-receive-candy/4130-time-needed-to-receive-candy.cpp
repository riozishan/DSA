class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int time = -5;
        while(numChildren>=0){
            int cand = 12;
            if(numAdults<4){
                cand = cand- numAdults;
                numAdults = 0;
            }
            else{
                cand = cand - 4;
                numAdults =  numAdults - 4;
            }
            numChildren = numChildren - cand;
            time = time + 5;
        }
        return time;
    }
};