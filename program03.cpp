// Q.Write a program which accept input from user and return Factorial of that Number  using Recursive approch.


#include<iostream>
using namespace std;

int  Factorial(int iNo)
{
	static int iCnt=iNo;
    static int iAns=1;

	if(iCnt >= 1)
	{
		iAns=iCnt*iAns;
		iCnt--;

		Factorial(iNo);
	}
 
	return iAns;
}



int main()
{
   int iValue=0, iRet=0;

   cout<<"Enter a Number:"<<endl;
   cin>>iValue;

   iRet=Factorial(iValue);

   cout<<"Factorial is:"<<iRet;

	return 0;
}

