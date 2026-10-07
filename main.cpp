/*
1.	Write a program to determine whether the Given Input is Numeric Constant or Not.
e.g. (if 100, 991, 1810 etc are given as an input , then the program says “numeric constant”, or if we take input as “ABCD”, “A1B2”, then the program will say that this is “not numeric”).
*/
/*
#include<iostream>
using namespace std;

int main()
{
    char input[100];
    bool numeric = true;

    cout << "Enter a value:-";
    cin >> input;


    for(int i = 0;input[i] ; i++)
    {
        if(input[i]< 48 || input[i]> 57)
        {
            numeric = false;
        }
    }
    if (numeric)
    {
        cout<<"Numeric Constant";
    }
    else
    {
        cout<< "Not numeric";
    }
    return 0;
}
*/



/*
2.	Write a program to determine whether the Given Input is Operators or Not. (Arithmetic Operators +, -, *, /, %, =)
e.g., 2+3=5
Ans:
operator1:  +
operator2:  =
*/
/*
#include<iostream>
using namespace std;

int main()
{
    char input[100];
    int count = 1;

    cout<<"Enter a value:- ";
    cin>> input;

    for (int i=0;input[i];i++)
    {
        if(input[i] == '+' || input[i] == '-' || input[i] == '*' || input[i] == '/' || input[i] == '=' || input[i] == '%')

        {
        cout << "operator" << count << ": " << input[i] << endl;
        count++;
        }
    }
    return 0;
}
*/



/*
3.	Write a program to determine whether the Given Input is Comment line(s) or Not.
e.g.
//single line comment

/* multiple line
Comment
*/

/*
#include<iostream>
using namespace std;

int main()
{
    string s;
    cin>> s;
    if (s[0]=='/' && s[1] == '/')
    {
        cout << "Single line comment ";
    }

    else if (s[0]=='/' && s[1] == '*')
    {
        cout << "Muitiple line comment ";
    }
    else
    {
     cout<< "Ths is not a comment";
    }

    return 0;
}
*/


/*
4.	Write a program to determine whether the Given Input is Identifier or Not. []
Conditions/convention to detect identifier:
a)	The first character should be alphabet characters/underscore (A-Z, a-z, _)
b)	From the Second character should be alpha-numeric characters/underscore (A-Z, a-z, _ , 0-9)
*/

/*
#include<iostream>
using namespace std;

int main()
{
    char input[100];
    bool identifier = true;

    cout << "Enter a value:- ";
    cin >> input;


    if (!((input[0] >= 'A' && input[0] <= 'Z') ||
          (input[0] >= 'a' && input[0] <= 'z') ||
          input[0] == '_'))
    {
        identifier = false;
    }


    for (int i = 1; input[i]; i++)
    {
        if (!((input[i] >= 'A' && input[i] <= 'Z') ||
              (input[i] >= 'a' && input[i] <= 'z') ||
              (input[i] >= '0' && input[i] <= '9') ||
              input[i] == '_'))
        {
            identifier = false;
            break;
        }
    }

    if (identifier)
    {
        cout << "Identifier";
    }
    else
    {
        cout << "Not Identifier";
    }

    return 0;
}
*/
