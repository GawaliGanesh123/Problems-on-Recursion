// Q. Accept String From user and count length of that string using Recursive Approch.


#include<iostream>
using namespace std;

int Count_Length(char str[], int iSize)
{
	static int iCount=0;

	if(*str != '\0')
	{
		iCount++;
		str++;

		Count_Length(str,20);
	}

	return iCount;
}

int main()
{  
	char ch[20];
	int iRet=0;

	cout<<"Enter a string: "<<endl;
	cin.getline(ch,20);

	iRet=Count_Length(ch,20);

	cout<<"Length of String is: "<<iRet<<endl;


	return 0;
}

