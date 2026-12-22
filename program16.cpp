// Q. Accept String From user and count Capital Letters from  that string using Recursive Approch.





#include<iostream>
using namespace std;

int Count_Capital(char str[])
{
	static int iCnt=0;

	if(*str != '\0')
	{
		if((*str >= 'A') && (*str <= 'Z'))
		{
			iCnt++;
		}

		str++;

		Count_Capital(str);
	}

	return iCnt;
}


int main()
{
    char ch[25];
    int iRet=0;

    cout<<"Enter a String: "<<endl;
    cin.getline(ch,25);

    iRet=Count_Capital(ch);

    cout<<"Capital letters are: "<<iRet<<endl;

	return 0;
}