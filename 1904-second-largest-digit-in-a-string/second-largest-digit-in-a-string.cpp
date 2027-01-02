class Solution {
public:
    int secondHighest(string s) {
        int largest = -1;
        int secondl = -1;
        for (char ch : s) {
            if (isdigit(ch)) {
                int digit=ch-'0';
                if (digit > largest) {
                    secondl = largest;
                    largest = digit;
                } 
                else if (digit < largest && digit > secondl) {
                    secondl = digit;
                }
            }
           
        }
           return secondl;
    }
};