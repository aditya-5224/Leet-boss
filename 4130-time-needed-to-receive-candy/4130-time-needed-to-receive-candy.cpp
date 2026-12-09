class Solution {
public:
    int candyDistribution(int a, int c) {
        int time = 0;
        c++;
        a -= 4;
        c -= 8;

        if (a < 0) { 
            c += a; 
            a = 0; 
        }
        if (c < 0) { 
            a += c; 
            c = 0; 
        }

        while (c) {
            time += 5;

            if (a >= 4 && c >= 8) {
                a -= 4;
                c -= 8;
            } 
            else if (a < 4 && c >= 8) {
                c -= 12-a;
                a = 0;
            } 
            else if (c < 8 && a >= 4) {
                a -= 12-c;
                c = 0;
            } 
            else {
                a = 0;
                c = 0;
            }

            if (a < 0) a = 0;
            if (c < 0) c = 0;
        }

        return time;
    }
};