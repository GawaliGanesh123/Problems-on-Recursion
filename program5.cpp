// Q.Write a program which accept input from user and Display Even Factors of that Number  using Recursive approch.





#include<iostream>
using namespace std;

void Even_Factors_Of_Number(int iNo)
{
	 static int iCnt=1;

	if(iCnt <= iNo/2)
	{
		if((iNo % iCnt == 0) && (iCnt % 2 == 0))
		{
			cout<<iCnt;
		}
		iCnt++;

		Even_Factors_Of_Number(iNo);
	}

}


int main()
{
   int iValue=0;

   cout<<"Enter a Number:"<<endl;
   cin>>iValue;

   Even_Factors_Of_Number(iValue);


	return 0;
}