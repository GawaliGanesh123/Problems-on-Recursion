// Q.Write a program which accept input from user and Count Number of Digits  from that number using Recursive approch.



 
#include<iostream>
using namespace std;

int Count_Number_Of_Digits(int iNo)
{
	static int iCnt=0;

	if(iNo != 0)
	{
		iCnt++;
		iNo=iNo/10;

		Count_Number_Of_Digits(iNo);
	}

	return iCnt;
}

int main()
{
    int iValue=0, iRet=0;

    cout<<"Enter a Number:"<<endl;
    cin>>iValue;

    iRet=Count_Number_Of_Digits(iValue);

    cout<<"Total Number of Digits Are:"<<iRet<<endl;

	return 0;
}
