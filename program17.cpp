// Q. Accept String From user and count Small Letters from  that string using Recursive Approch.





#include<iostream>
using namespace std;

int Count_Small(char str[])
{
	static int iCnt=0;

	if(*str != '\0')
	{
		if((*str >= 'a') && (*str <= 'z'))
		{
			iCnt++;
		}

		str++;

		Count_Small(str);
	}

	return iCnt;
}


int main()
{
    char ch[25];
    int iRet=0;

    cout<<"Enter a String: "<<endl;
    cin.getline(ch,25);

    iRet=Count_Small(ch);

    cout<<"Small letters are: "<<iRet<<endl;

	return 0;
}