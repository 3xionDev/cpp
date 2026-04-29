#include <iostream>
#include <ctime>
using namespace std;

int main() {
	time_t now = time(nullptr);
	cout << "Current time: " << ctime(&now);

	tm* utc_time = gmtime(&now);

	int utcOffset = -7;

	now += utcOffset * 3600;
	tm* timeZoneTime = gmtime(&now);

	cout << "Cur. time in PDR: " << asctime(timeZoneTime);
}
