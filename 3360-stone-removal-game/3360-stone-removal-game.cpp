class Solution {
public:
    bool canAliceWin(int n) {
        int take = 10 , move = 0;
        while(n>=take){
            n -= take;
            take--;
            move++;
        }
        return move %2 ==1;
        
    }
};