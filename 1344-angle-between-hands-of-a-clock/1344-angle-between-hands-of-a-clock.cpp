class Solution {
public:
    double angleClock(int hour, int minutes) {
        double delta = (1.0 * minutes / 60 )* 5;
        double hourHand = (hour * 5) % 60 + delta;

        double angle = abs(hourHand - minutes) * 6;
        
        return min(angle, 360.0 - angle);
    }
};