/*---------------------------------------
* Elijah Ketchum
* September 30, 2024
* Programming Lab 4-6
* Description: Calculate Bag Charge
*---------------------------------------
*/

#include <iostream>
#include <iomanip>
using namespace std;

	/*-------------------------------------
	* calculates the cost of a carry-on bag in a flight
	* --------------------------------------
	*/
int main() {	
	cout << "Large Program Week 4 - 6 - Bag Charges" << endl << endl;

	int miles;			// amount of miles
	int segments;	// amount of segments
	int pounds;		// luggage weight
	double cost;		// total cost

	/*---------------------------------------
	* following checks amount of miles and
	* terminates the program if amount is
	* not valid
	*---------------------------------------
	*/
	cout << "Welcome to Cheapo Airlines.  How many miles do you plan to fly with us?" << endl;  //checks how many miles
	cin >> miles;
	if (miles < 0 or cin.fail()) {
		cout << "If you aren't going to be serious, please leave.  You're holding up the line." << endl;
		exit(0);
	}
	else if (miles == 0) {
		cout << "If you don't have a flight booked, can you please take yourself elsewhere?  You're holding up the line." << endl;
		exit(0);
	}
	else if (miles > 4000 or miles < 40) {
		cout << "I'm sorry, but it seems that there aren't any flights of that length today.  I do apologize for the inconvenience." << endl;
		exit(0);
	}

	/*---------------------------------------
	* following counts how many segments
	*---------------------------------------
	*/
	for (segments = 1; miles > 500 * segments; segments++) {
	}

	/*---------------------------------------
	* following checks luggage weight and
	* terminates program if invalid
	*---------------------------------------
	*/
	cout << "Alright then, how much, in pounds, does your luggage way?" << endl;
	cin >> pounds;
	if (cin.fail() or pounds < 0) {
		cout << "If you aren't going to be serious, please leave.  You're holding up the line." << endl;
		exit(0);
	}
	else if (pounds == 0) {
		cout << "What do you mean 0 pounds?  I can see your suitcase right there!  I'm not letting you bring your luggage for free." << endl;
		exit(0);
	}
	else if (pounds > 50) {
		cout << "I'm sorry, but your luggage exceeds our weight limit." << endl;
		exit(0);
	}
	else if (pounds > 30) {
		cost = segments * 5.9;
	}
	else if (pounds > 20) {
		cost = segments * 4.8;
	}
	else if (pounds > 10) {
		cost = segments * 3.5;
	}
	else {
		cost = segments * 2.0;
	}

	/*---------------------------------------
	* following outputs total cost
	*---------------------------------------
	*/
	cout << "Looks like your luggage is going to cost you $" << fixed << setprecision(2) << cost << ".  Thank you for choosing Cheapo Airlines." << endl;

	return 0;
}