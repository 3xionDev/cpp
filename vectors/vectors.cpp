#include <iostream>
#include <vector>
using namespace std;

void greetUser(const vector<string>& names) {
    cout << "Hello, ";
    for (string name : names) {
        cout << name << " ";
    }
    cout << "!" << endl;
}

int main() {
    cout << "PART 1: Basics\n";

    vector<int> numbers = {1,2,3,4,5,6,7,8,9,10};

    cout << "3rd number: " << numbers[2] << endl;

    numbers.pop_back();

    cout << "All numbers: ";
    for (int num : numbers) {
        cout << num << " ";
    }
    cout << "\n\n";

    cout << "PART 2: Build-a-Vector\n";

    vector<int> userNumbers;
    int choice;

    do {
        cout << "\n1. Add Element";
        cout << "\n2. Display Vector";
        cout << "\n3. Display Vector Size";
        cout << "\n4. Exit";
        cout << "\nChoose an option: ";
        cin >> choice;

        if (choice == 1) {
            int value;
            cout << "Enter an integer: ";
            cin >> value;
            userNumbers.push_back(value);
        }
        else if (choice == 2) {
            cout << "Vector contents: ";
            for (int num : userNumbers) {
                cout << num << " ";
            }
            cout << endl;
        }
        else if (choice == 3) {
            cout << "Vector size: " << userNumbers.size() << endl;
        }

    } while (choice != 4);

    cout << "\n";

    cout << "PART 3: Favorite Colors\n";

    vector<string> colors;
    string color;
    char again;

    do {
        cout << "Enter your favorite color: ";
        cin >> color;
        colors.push_back(color);

        cout << "Add another color? (y/n): ";
        cin >> again;

    } while (again == 'y' || again == 'Y');

    cout << "\nYour favorite colors:\n";
    for (string c : colors) {
        cout << c << endl;
    }

    cout << "\n";

    cout << "PART 4: Full Name Greeting\n";

    vector<string> names;
    int nameCount;
    string name;

    cout << "How many names do you have? ";
    cin >> nameCount;

    for (int i = 0; i < nameCount; i++) {
        cout << "Enter name " << i + 1 << ": ";
        cin >> name;
        names.push_back(name);
    }

    greetUser(names);

    return 0;
}
