class Solution {
public:
    bool canAliceWin(int n) {
        int Toremove = 10;
        if(n < 10){
            return false;
        }
        if(n == 10){
            return true;
        }
        bool turn = 1;
        while(n >= 0){
            n -= Toremove;
            // cout << n << " ";
            Toremove--;
            // cout << Toremove << " ";
            turn = !turn;
        }
        return turn;
    }
};