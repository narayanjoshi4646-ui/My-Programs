#include<stdio.h>
#include<stdlib.h>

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

int main()
{ 
    int *ptr = NULL;
    int iSize = 0, iCnt = 0;
    float fRet = 0.0f;

    printf("Enter number of elements you want :\n");
    scanf("%d",&iSize);

    // Step 1 : Allocate the memory
    ptr = (int *)malloc(sizeof(int) * iSize);

    // step 2 : Use the memory
    printf("enter the elements :\n");

    for(iCnt = 0; iCnt < iSize; iCnt++)
    {
        scanf("%d",&ptr[iCnt]);`
    } 

   fRet = Avarage (ptr,iSize);

   printf("Average of all elements : %f\n",fRet);
   printf("Addition of all elements is : %d\n",fRet);


    //step 3 : free the memory
    free(ptr);
    
    return EXIT_SUCCESS;
}