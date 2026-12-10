/*Problen statement
Please fill in the missing lines of code to define the class Vegetable so that the program prints the output as given below.
Program's Output:
Tomato 1
Onion 2
Carrot 3*/

solution:

/*#include <iostream>
using namespace std;
*/
class Vegetable {
public:
    string name;
    static int vegCount;

    Vegetable(string vegname) {
        name = vegname;
        vegCount++;
    }
};

int Vegetable::vegCount = 0;

/*int main()
{
    Vegetable veg1("Tomato");
    cout << veg1.name << " " << Vegetable::vegCount << endl;
    Vegetable veg2("Onion");
    cout << veg2.name << " " << veg2.vegCount << endl;
    Vegetable veg3("Carrot");
    cout << veg3.name << " " << veg3.vegCount << endl;
    return 0;
}*/

