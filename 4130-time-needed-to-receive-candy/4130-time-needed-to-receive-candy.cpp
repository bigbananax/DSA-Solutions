class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int count(0);
        int x = numChildren/8;
        int y = numAdults/4;
        if(x<y) return 5*x;
        return 5*((numAdults+numChildren)/12);
    }
};