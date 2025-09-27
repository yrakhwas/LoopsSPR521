#include <iostream>
using namespace std;


int main()
{
    srand(time(0));

    int random = rand()%100;
    int num;
    cout << "number : " << random;
    do
    {
        cout << "Enter number : ";
        cin >> num;

    } while (num!=random);







    /*int age = 14;
    while (age <= 18)
    {
        cout << "You cann`t watch this filn under 18\n";
        age++;
    }*/
    /*do
    {

    } while (true);*/
    int answer, A, B, res;
   /* cout << "Select operation : \n";
    cout << "Press 1 if you want ADD\n";
    cout << "Press 2 you want DEDUCT\n";
    cout << "Press 3 if you want EXIT\n";
    cin >> answer;
    while (answer!=3)
    {
        switch (answer)
        {
        case 1:
            cout << "Enter first number : ";
            cin >> A;
            cout << "Enter second number : ";
            cin >> B;
            res = A + B;
            cout << "Result = " << res << endl;
            break;
        case 2:
            cout << "Enter first number : ";
            cin >> A;
            cout << "Enter second number : ";
            cin >> B;
            res = A - B;
            cout << "Result = " << res << endl;
            break;
        case 3:
            cout << "Exit" << endl;
            break;
        default:
            cout << "Invalid operation!!!";
            break;
        }
        cout << "Select operation : \n";
        cout << "Press 1 if you want ADD\n";
        cout << "Press 2 you want DEDUCT\n";
        cout << "Press 3 if you want EXIT\n";
        cin >> answer;
    }
    cout << "Bye-bye";*/


    /*do
    {
        cout << "Select operation : \n";
        cout << "Press 1 if you want ADD\n";
        cout << "Press 2 you want DEDUCT\n";
        cout << "Press 3 if you want EXIT\n";
        cin >> answer;
        switch (answer)
        {
        case 1:
            cout << "Enter first number : ";
            cin >> A;
            cout << "Enter second number : ";
            cin >> B;
            res = A + B;
            cout << "Result = " << res << endl;
            break;
        case 2:
            cout << "Enter first number : ";
            cin >> A;
            cout << "Enter second number : ";
            cin >> B;
            res = A - B;
            cout << "Result = " << res << endl;
            break;
        case 3:
            cout << "Exit" << endl;
            break;
        default:
            cout << "Invalid operation!!!";
            break;
        }

    } while (answer!=3);*/

    /*int begin = 1, end = 5;
    int sum = 0;
    int i = begin;
    while (i <= end)
    {
        sum += i;
       i++;
    }
    cout << "Sum = " << sum;*/
    /*int count = 5;
    int i = 0;
    while (i < count)
    {
        cout << " * ";
        i++;
    }*/
    /*for (int i = 0; i < 5; i++)
    {
        cout << " * ";
    }*/
    /*for (int i = 0; i < 5; i++)
    {
        if (i%2==0)
        {
            continue;
        }
        cout << "Hello world" << endl;
    }
    cout << "***";*/
//int sum = 0;
//for (int i = 0; i <= 10; i++)
//{
//    sum += i;
//}
//cout << "Sum = " << sum;

//int a = 10, b = 32;
//cout << "A = " << a << " B = " << b;
//int temp;
//temp = a;
//a = b;
//b = temp;
//cout << "A = " << a << " B = " << b;
//int num = 11;
//while (num != 0)
//{
//    cin >> num;
//
//}

}
