// Q. Accept String From user and count White Spaces from  that string using Recursive Approch.




#include<iostream>
using namespace std;

int Count_WhiteSpaces(char str[])
{
	static int iCnt=0;

	if(*str != '\0')
	{
		if((*str == ' '))
		{
			iCnt++;
		}

		str++;

		Count_WhiteSpaces(str);
	}

	return iCnt;
}


int main()
{
    char ch[25];
    int iRet=0;

    cout<<"Enter a String: "<<endl;
    cin.getline(ch,25);

    iRet=Count_WhiteSpaces(ch);

    cout<<"Count of WhiteSpaces  are: "<<iRet<<endl;

	return 0;
}