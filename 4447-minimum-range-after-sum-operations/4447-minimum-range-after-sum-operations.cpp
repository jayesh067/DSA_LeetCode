class Solution {
public:
    int minRange(int a, int b, int c) {
        if(a > b) swap(a,b);
        if(b > c) swap(b,c);
        if(a > b) swap(a,b);
        return min(b,c-a);
    }
};