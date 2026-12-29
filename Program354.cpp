#include<iostream>
using namespace std;

class Number
{
    private:
        int *Arr;
        int iLength;

        public:
        Number(int iSize)
        {
            cout<<"Inside constructor:\n";
            this->iLength = iSize;
            this->Arr = new int[iLength];

        }
        ~Number()
        {
            cout<<"Inside distructor:\n";

            delete [] this->Arr;
        }

        void Accept()
        {
            int iCnt = 0;
            cout<<"Enter the elements :\n";

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cin>>Arr[iCnt];
            }
        }

        void Display()
        {
            int iCnt = 0;
            cout<<" elements of the array are :\n";

            for(iCnt = 0; iCnt < iLength; iCnt++)
            {
                cout<<Arr[iCnt]<<endl;
            }
        }
        int Summation()
        {
           int iSum = 0, iCnt = 0;
           for(iCnt = 0; iCnt < iLength; iCnt++)
           {
                iSum = iSum + Arr[iCnt];
           }
           return iSum;
        }
        float Avarage()
        {
           int iSum = 0, iCnt = 0;
           for(iCnt = 0; iCnt < 5; iCnt++)
           {
                iSum = iSum + Arr[iCnt];
           }
           return (float)iSum /(float) Arr[iCnt];
        }

};

int main()
{
    int iSize = 0;
    int iRet = 0;
    float fRet = 0.0f;

    cout<<"Enter number of elements : \n";
    cin>>iSize;

    // step 1: Allocate memory
    Number *number1 = new Number(iSize);

    // step 2 : use the memory
    number1->Accept();
    number1->Display();

     iRet = number1->Summation();
     cout<<"Addition is :\n";

     fRet = number1->Avarage();
     cout<<"Avarage is :\n"<<endl;


    // step 3: deallocate the memory
    delete number1;


    
    return EXIT_SUCCESS;
}