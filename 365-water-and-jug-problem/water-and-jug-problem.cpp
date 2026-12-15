class Solution {
public:
    bool canMeasureWater(int x, int y, int target) {
        int a = abs(x);
        int b = abs(y);
        while (b != 0) {
            int temp = b;
            b = a % b;
            a = temp;
        }
        if(target>x+y)return false;
        return(target % a)==0;
    }
};