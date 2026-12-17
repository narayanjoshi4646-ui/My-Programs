#include<iostream>

using namespace std;

int main()
{

    int *ptr = NULL;
    int iSize = 0;

    cout<<"Enter number of elements :\n";
    cin>>iSize;

    // step 1 : allocate the memory
    ptr = new int[iSize];

    // step 2 : use the memory

    // step 3: free the memory
    delete [] ptr;
    
    return EXIT_SUCCESS;
}