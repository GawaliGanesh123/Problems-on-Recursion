// Q.Write a program which accept input from user and Count Even Digits  from that number using Recursive approch.


#include<iostream>
using namespace std;

int Count_Even_Digits(int iNo)
{
	int iDigit=0;
	static int iAns=0;

	if(iNo != 0)
	{
        iDigit=iNo%10;
        if(iDigit % 2 == 0)
        {
        	iAns++;
        }
        
		iNo=iNo/10;

		Count_Even_Digits(iNo);
	}

	return iAns;
}

int main()
{
    int iValue=0, iRet=0;

    cout<<"Enter a Number:"<<endl;
    cin>>iValue;

    iRet=Count_Even_Digits(iValue);

    cout<<"Count of Even Digits Are:"<<iRet<<endl;

	return 0;
}

