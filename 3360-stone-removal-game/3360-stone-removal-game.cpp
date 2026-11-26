class Solution {
public:
    bool canAliceWin(int n) {
        
        if(n<10) return false;

        int stone_removed = 10;
        int alice = 1;

        while(n != 0){
            if(n < stone_removed){
                if(alice == 0) return true;
                return false;
            }

            n = n - stone_removed;
            stone_removed = stone_removed - 1;
            if(alice == 0) alice=1;
            else alice=0;

        }
        if(alice == 0) return true;
        return false;

    }
};