#include<iostream>
using namespace std;


class Arithematic
{
    public:
        double No1;
        double No2;

    Arithematic(double a, double b)
    {
        No1 = a;
        No2 = b;
    }
    double Addition()
    {
        double Ans;
        Ans = No1 + No2;
        return Ans;
    }
    double Substraction()
    {
        double Ans;
        Ans = No1 - No2;
        return Ans;
    }

};


int main()
{
    Arithematic *aobj = new Arithematic(11,10);

    cout<<aobj->Addition()<<endl;


    return EXIT_SUCCESS;
}