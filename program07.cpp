// Q.Write a program which accept input from user and Count Addition of All Numbers from 1 to till that number using Recursive approch.



#include<iostream>
using namespace std; 

int Addition_Till_Number(int iNo)
{
	 static int iCnt=1;
	 static int iAns=0;

	if(iCnt <= iNo)
	{
		iAns=iAns+iCnt;
		iCnt++;

		Addition_Till_Number(iNo);
	}
    
    return iAns;
}


int main()
{
   int iValue=0, iRet=0;

   cout<<"Enter a Number:"<<endl;
   cin>>iValue;

   iRet=Addition_Till_Number(iValue);

   cout<<"Addition is:"<<iRet<<endl;

	return 0;
}


