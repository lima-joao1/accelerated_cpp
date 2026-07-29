#include <iostream>


int main()
{
    // invariant: we have counted i numbers so far 
    int i = 0;
    while (i < 10) {
        
        i += 1;
        std::cout << i << std::endl;
    }
}