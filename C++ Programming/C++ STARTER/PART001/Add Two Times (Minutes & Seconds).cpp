/*Problem Statement:
The program accepts two times T1 and T2 (in minutes and seconds) as the input.
The program prints the total time in minutes and seconds as the output.
Please fill in the missing lines of code to define the class Time so that the program runs successfully.

Example Input/Output 1:

Input:
10 30
15 45
Output:
26 15*/

/*Solution:
#include <iostream>
using namespace std;

*/class Time{
public:
    int minutes;
    int seconds;

    Time operator+(Time t){ // Operator overloading 
        Time temp;

        temp.minutes = minutes + t.minutes;
        temp.seconds = seconds + t.seconds;

        if(temp.seconds >= 60){
            temp.minutes++;
            temp.seconds -= 60;
        }

        return temp;
    }
};/*

int main(){
    Time t1, t2;
    cin >> t1.minutes >> t1.seconds;
    cin >> t2.minutes >> t2.seconds;
    Time t3 = t1 + t2;
    cout << t3.minutes << " " << t3.seconds;
    return 0;
}*/
//operator+ is a user-defined function name used to overload the existing + operator
