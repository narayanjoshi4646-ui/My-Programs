#include<iostream>

using namespace std;

float Avarage(int Arr[],int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }
    return (float)iSum / (float)iLength;
}

float Summation(int Arr[],int iLength)
{
    int iCnt = 0;
    int iSum = 0;

    for(iCnt = 0; iCnt < iLength; iCnt++)
    {
        iSum = iSum + Arr[iCnt];
    }
    return (float)iSum + Arr[iCnt];
}

int main()
{

    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    int iRet = 0;
    int fRet = 0.0f;


    cout<<"Enter number of elements :\n";
    cin>>iSize;

    // step 1 : allocate the memory
    ptr = new int[iSize];

    // step 2 : use the memory
    cout<<"Enter the elements :\n";
    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cin>>ptr[iCnt];
    }

    cout<<"Elements of the array are : \n";

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        cout<<ptr[iCnt]<<endl;
    }

    iRet = Summation(ptr,iSize);
    cout<<"Addition is :"<<iRet<<endl;

    fRet = Avarage(ptr,iSize);
    cout<<"Avarage is :"<<iRet<<endl;




    // step 3: free the memory
    delete [] ptr;
    
    return EXIT_SUCCESS;
}