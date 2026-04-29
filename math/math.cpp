#include <iostream>
#include <cmath>
using namespace std;

int main() {
	/* I am walking on a trail. I start at 250 feet above sea level and end at 125 feet above sea level. What is the total change in elevation, regardless of direction? */
	cout << "Net distance change: " << abs(125 - 250) << endl;
	/* The area of a garden is 256 meters. All sides of the garden are the same length. What is the length of one side? */
	cout << "Side length: " << sqrt(256) << endl;
	/* A ladder is leaning against a wall. The bottom of the ladder is 6 feet away from the base of the wall, and the top of the latter reaches eight feet up the wall. How long is the ladder? */
	cout << "Ladder height: " << hypot(6, 8) << endl;
	return 0;
}
