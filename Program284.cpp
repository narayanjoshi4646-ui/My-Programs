#include<iostream>

using namespace std;

template<Class T>

class Arithematic
{
    public:
      T No1;
      T No2;

      Arithematic(T A,T B)
      {
        No1 = A;
        No2 = B;
      }

      T Addition()
      {
        T Ans;
        Ans = No1 + No2;
        return Ans;
      }

     T Substraction()
      {
        T Ans;
        Ans = No1 - No2;
        return Ans;
      }
};


int main()
{
  Arithematic <int> *aobj = new Arithematic <int >(11,10);       

    cout<<aobj->Addition()<<endl;
    
    

     return EXIT_SUCCESS;
}