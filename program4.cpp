// Q.Write a program which accept input from user and Display  Factors of that Number  using Recursive approch.




#include<iostream>
using namespace std;

void Factors_Of_Number(int iNo)
{
	 static int iCnt=1;

	if(iCnt <= iNo/2)
	{
		if(iNo % iCnt == 0)
		{
			cout<<iCnt;
		}
		iCnt++;

		Factors_Of_Number(iNo);
	}

}


int main()
{
   int iValue=0;

   cout<<"Enter a Number:"<<endl;
   cin>>iValue;

   Factors_Of_Number(iValue);


	return 0;
}