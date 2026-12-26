// Q.Write a program which accept input from user and Return Summation of All  Digits  from that number using Recursive approch.



#include<iostream>
using namespace std; 

int Summation_Of_Digits(int iNo)
{
	int iDigit=0;
	static int iAns=0;

	if(iNo != 0)
	{
        iDigit=iNo%10;
        iAns=iAns+iDigit;
		iNo=iNo/10;

		Summation_Of_Digits(iNo);
	}

	return iAns;
}

int main()
{
    int iValue=0, iRet=0;

    cout<<"Enter a Number:"<<endl;
    cin>>iValue;

    iRet=Summation_Of_Digits(iValue);

    cout<<"Summation of Digits Are:"<<iRet<<endl;

	return 0;
}

