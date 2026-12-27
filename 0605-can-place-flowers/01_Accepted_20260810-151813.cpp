class Solution {
public:
    bool canPlaceFlowers(vector<int>& flowerbed, int n) {
        int p = flowerbed.size();

        if(n == 0)
            return true;

        if(p == 1) {
            if(flowerbed[0] == 0)
                n--;
            return n <= 0;
        }

        if(flowerbed[0] == 0 && flowerbed[1] == 0) {
            flowerbed[0] = 1;
            n--;
        }

        for(int i = 1; i < p - 1; i++) {
            if(flowerbed[i] == 0 &&
               flowerbed[i-1] == 0 &&
               flowerbed[i+1] == 0) {
                
                flowerbed[i] = 1;
                n--;
            }
        }

        if(flowerbed[p-1] == 0 && flowerbed[p-2] == 0) {
            flowerbed[p-1] = 1;
            n--;
        }

        return n <= 0;
    }
};