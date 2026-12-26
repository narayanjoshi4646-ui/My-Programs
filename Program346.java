 import java.util.Scanner;

class Program345

{
    public static int Summation(int Arr[])
    {
        int iCnt = 0, iSum = 0;

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            iSum = iSum+ Arr[iCnt];
        }
        return iSum;
    }

    public static float Avarage(int Arr[])
    {
        int iCnt = 0, iSum = 0;

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            iSum = iSum+ Arr[iCnt]
        }
        return ((float)iSum / (float) Arr.length);
    }

    public static void main(String A[])
    {

        int iCnt = 0, iSize = 0, iRet = 0;
        int ptr[] = null;   
        Scanner scanner = null;
         float fRet = 0 ;

        scanner = new Scanner (System.in);


        System.out.println("Enter the number of elements :");
        iSize = scanner.nextInt();

        // step 1 : allocate the memory
        ptr = new int[iSize];

        // step 2: use the memory 
        System.out.println("Enter the elements");
        for(iCnt = 0; iCnt < ptr.length; iCnt++) 
        {
            ptr[iCnt] = scanner.nextInt();
        }

        System.out.println("Elements of the array are :");
        for(iCnt = 0; iCnt < ptr.length; iCnt++) 
        {
            System.out.println(ptr[iCnt]);
        }

        iRet = Summation(ptr);
        System.out.println("Addition is :"+iRet);

        fRet = Avarage(ptr);
        System.out.println("Avarage is :"+iRet);
        
        
        // step 3 : deallocate the memory 
        scanner = null;
        ptr = null;

        System.gc();
    }   
}