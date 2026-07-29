#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>



int main()
{
    using std::cout; using std::vector;
    using std::cin; using std::sort;
    using std::setprecision; using std::endl;
    using std::streamsize;

    // ask for the integers to be added
    cout << "Enter as many integer numbers as you want, "
            "followed by end-of-file: ";
    
    // a variable into which to read
    double x;
    vector<int> integers;

    // invariant: integers contains all the values of the set
    while (cin >> x)
        integers.push_back(x);


    // member function .size() is of size_type type; we write vector<double>::size_type as vec_sz    
    typedef vector<int>::size_type vec_sz;
    vec_sz size = integers.size();

    if (size == 0) {
        cout << "You must enter integers. "
                "Please try again." << std::endl;
        return 1;
    }

    // we sort the vector
    sort(integers.begin(), integers.end());

    // compute the median a.k.a second quartile
    vec_sz mid = size / 2;
    double median;

    // integers[mid] + integers[mid - 1] yields an integer value.
    // if we divide that by int 2, the operation yields an integer value, therefore
    // losing its fractional part. we fix that by dividing the sum by a double 2.0
    median = size % 2 == 0 ? (integers[mid] + integers[mid-1]) / 2.0
                : integers[mid];
    
    double firstQt;
    double secondQt = median;
    double thirdQt;

    vector<int> lowerHalf;
    vector<int> upperHalf;

    // evaluating the first quartile for when amount of values is odd

    if (size % 2 != 0) {
        
        // invariant: we have added n integers to the lower half vector so far
        for (int n = 0; n != mid; ++n)

        // the invariant is true at the beginning because we begin 
        // by adding 0 values to it. it becomes false and then ++n makes it true again
        // therefore it's always true 
            lowerHalf.push_back(integers[n]);
        

        // invariant: we have added n integers to the upper half vector so far 
        for (int n = mid + 1; n != size; n++)
            upperHalf.push_back(integers[n]);

                
        // we evaluate the size and mid of the lower half
        size = lowerHalf.size();
        mid = size / 2;
        
        // In the case in which the original vector has an odd amount of values
        // both halves will have an odd amount of elements
        
        // the median of the lower half is the first quartile
        median = lowerHalf[mid];
        firstQt = median;

        median = upperHalf[mid];
        thirdQt = median;

        // it works for when the set of integers is odd. 
    } else {
        
        // invariant: we have added n elements to the lower half vector so far
        for (int n = 0; n != mid; ++n) 
            lowerHalf.push_back(integers[n]);
        
        // invariant: we have added n elements to the upper half vector so far
        for (int n = mid; n != size; ++n) 
            upperHalf.push_back(integers[n]);

        // evaluate the median for the lower half
        size = lowerHalf.size();
        mid = size / 2;

        median = lowerHalf[mid];
        firstQt = median;

        median = upperHalf[mid];
        thirdQt = median;
    }

    // we must alter cout's precision in order to have floating points.
    // we save cout's former precision:
    streamsize prec = cout.precision();


    // we use manipulator setprecision into the standard output stream
    // on line 118

    cout << "The first quartile is: " 
            << setprecision(3)
            << firstQt << endl
            << "The second quartile is: " << secondQt << endl
            << "The third quartile is: " << thirdQt << endl
            << setprecision(prec);
    
    // it is good practice to recover cout's former precision once we are done manipulating
    // the output, as we do on line 122
    
}