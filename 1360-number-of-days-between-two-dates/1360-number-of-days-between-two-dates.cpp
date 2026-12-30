class Solution {
public:
    int f(string date) {
        vector<int>monthDay={31,28,31,30,31,30,31,31,30,31,30,31};

        int year = stoi(date.substr(0,4));
        int month = stoi(date.substr(5,2));
        int day = stoi(date.substr(8,2));

        int ans=0;

        for(int i=1971;i<year;i++){
            if(leapYear(i))ans+=366;
            else ans+=365;
        }

        bool check= leapYear(year);
        for(int i=0;i<month-1;i++){
            if(check&&i==1)ans+=29;
            else ans+=monthDay[i];
        }

        ans+=day;

        return ans;
    }

    bool leapYear(int year) {
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
            return true;
        }
        return false;
    }

    int daysBetweenDates(string date1, string date2) {
        int day1 = f(date1);
        int day2 = f(date2);

        return abs(day1 - day2);
    }
};