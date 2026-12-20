// Last updated: 12/20/2026, 7:53:21 PM

class Solution {
public:
    bool canAliceWin(int n) {
        int stones = 10;
        bool aliceTurn = true;

        while (n >= stones) {
            n -= stones;
            stones--;

            aliceTurn = !aliceTurn;
        }

        return !aliceTurn;
    }
};
