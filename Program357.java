import java.util.Scanner;
class Number
{
    private int Arr[];

    public Number(int iSize)
    {
        Arr = new int[iSize];

    }

    public void Accept()
    {
        Scanner scanner = new Scanner(System.in);
        int iCnt = 0;

        System.out.println("Enter the elements");

        for(iCnt = 0; iCnt< Arr.length; iCnt++)
        {
            Arr[iCnt] = scanner.nextInt();
        }
    }


     public  int  Summation()
    {
        int iCnt = 0, iSum= 0;
        System.out.println("elements of the array are");

        for(iCnt = 0; iCnt< Arr.length; iCnt++)
        {
         iSum = iSum + Arr[iCnt];
            
        }
        return  iSum;


}

class Program357
{
    public static void main(String[] A)
     {
        Number nobj1 = new Number(5);
        nobj1.Accept();
        nobj1.Summation();

        nobj1 = null;
        System.gc();
     }
}