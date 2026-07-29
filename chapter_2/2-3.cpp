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

    // the number of blanks surrounding the greeting
    cout << "Please enter the number of blanks surrounding the greeting: ";
    int pad;
    cin >> pad;

    // the number of rows and columns to be written
    const int rows = pad * 2 + 3;
    const string::size_type cols = greeting.size() + pad * 2 + 2;

    // blank line to separate output from input
    cout << endl;

    // write rows rows of input
    // invariant: we have written r rows so far
    for (int r = 0; r != rows; ++r) {
        
        string::size_type c = 0;

        // invariant: we have written c characters so far on the current row
        while (c!= cols) {

            // is it time to write the greeting?
            if (r == pad + 1 && c == pad + 1) {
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