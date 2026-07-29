#include <iostream>
#include <string>


// say what standard-library names to use
using std::cout; using std::cin;
using std::string; using std::endl;


int main()
{
    // ask the person's name
    cout << "Please enter your first name: ";

    // read the name into a variable
    string name;
    cin >> name;

    // build the greeting message
    const string greeting = "Hello, " + name + "!";

    // the number of blank rows above and below the greeting
    const int vpad = 1;

    // the number of blank columns to the left and right of the greeting
    const int hpad = 3;

    // the number of rows and columns to be written
    const int rows = vpad * 2 + 3;
    const string::size_type cols = greeting.size() + hpad * 2 + 2;

    // blank line to separate output from input
    cout << endl;

    // write rows rows of input
    // invariant: we have written r rows so far
    for (int r = 0; r != rows; ++r) {

        string::size_type c = 0;

        // invariant: we have written c characters so far on the current row
        while (c != cols) {

            // is it time to write the greeting?
            if (r == vpad + 1 && c == hpad + 1) {
                cout << greeting;
                c += greeting.size();
            } else {

                // are we on the border?
                if (r == 0 || r == rows - 1 ||
                    c == 0 || c == cols - 1)
                    cout << "*";
                else
                    cout << " ";
                ++c;
            }
        }

        cout << endl;
    }

    return 0;
}