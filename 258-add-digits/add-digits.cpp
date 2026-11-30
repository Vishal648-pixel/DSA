class Solution {
public:
    int addDigits(int num) {
        int sum=0;
        if (num==0){
            return num;
        } 
        
        //Hum 9 isliye use karte hain kyunki kisi bhi number ke digits ka sum aur original number ka remainder, 9 se divide karne par same hota hai.
        return 1+(num-1)%9;
    }
};