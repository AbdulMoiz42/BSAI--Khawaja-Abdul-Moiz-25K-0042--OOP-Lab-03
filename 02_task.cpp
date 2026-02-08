#include <iostream>
#include <string>
using namespace std;

class Day 
{
    private : 
    string day[7];
    int currentDay;

    public :
    Day () {
        day[0] = "Monday";
        day[1] = "Tuesday";
        day[2] = "Wednesday";
        day[3] = "Thursday";
        day[4] = "Friday";
        day[5] = "Saturday";
        day[6] = "Sunday";

         currentDay = 0;
    }

    Day (int d) : Day() {
        if (d > 6) {
            currentDay = d % 7;
        }
        else {
            currentDay = d;
        }
    }
    string getCurrentDay() {
        return day[currentDay];
  }
  string getNextDay() {
        return day[currentDay+1];
  }
        string getPreviousDay() {
            if(currentDay == 0) {
                return day[6];
            }
            else {
                return day[currentDay-1];
            }
      }
    
  string getNthDayFromToday(int N) {
    int futureDay = (currentDay + N) % 7;
    return day[futureDay];
  }
};

int main () {
    int Cday;
    cout << "Enter the Day number (0->Monday, 1->Tuesday, 2->Wednesday, 3->Thursday, 4->Friday, 5->Saturday, 6->Sunday) : ";
    cin >>  Cday;

    if (Cday < 0 || Cday > 6) {
        cout << "Invalid day number. Please enter a number between 0 and 6." << endl;
        return 1; 
    }
    
    Day d1(Cday);

    cout << "_____DAYS DETAILS____" << endl;
    cout << "TODAY IS " << d1.getCurrentDay() << endl;
    cout << "TOMORROW IS " << d1.getNextDay() << endl;

    cout << "PREVIOUS DAY IS " << d1.getPreviousDay() << endl; 
    int No;
    cout << "Enter the Number for Future Day : ";
    cin >> No;
    cout << "AFTER " << No << " DAYS IT WILL BE " << d1.getNthDayFromToday(No) << endl; 

    return 0;
}