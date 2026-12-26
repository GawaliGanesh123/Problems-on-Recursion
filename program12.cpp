// Q.Write a program which accept input from user and display Largest Digit from that number using recursive approch.



#include<iostream>
using namespace std;

int Largest_Digit(int iNo)
{
	int iDigit=0;
    static int iAns=0;

	if(iNo != 0)
	{
        iDigit=iNo%10;
        if(iDigit > iAns)
        {
        	iAns=iDigit;
        }
        
		iNo=iNo/10;

		Largest_Digit(iNo);
	}

	return iAns;
}

int main()
{
    int iValue=0, iRet=0;

    cout<<"Enter a Number:"<<endl;
    cin>>iValue;

    iRet=Largest_Digit(iValue);

    cout<<"Largest Digit is:"<<iRet<<endl;

	return 0;
}

