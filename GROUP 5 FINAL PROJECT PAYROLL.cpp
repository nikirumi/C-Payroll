#include <iostream>
#include <iomanip>
#include <windows.h>
#include <limits>
#include <stdlib.h>
using namespace std;
HANDLE h=GetStdHandle(STD_OUTPUT_HANDLE);

char Employee_Code, Choice, ans;
double Rate_per_Hour, Tax_Rate, Hours_Worked, Gross_Pay, Net_Pay, np;

void coverpage() //void with no parameters
{
system ("CLS");
SetConsoleTextAttribute (h,6);
cout<<"\n\n\t\t----------------------------------------------------------------------------------------------------------------------------";
cout<<"\n\n\t\t\t\t\t\t\t\t\tPROJECT";
cout<<"\n\t\t\t\t\t\t\t\t\t  in";
cout<<"\n\t\t\t\t\t\t\t\t\tIT 103";
cout<<"\n\n\t\t\t\t\t\t\t\t Computer Programming 1";
cout<<"\n\n\n\n\t\t\t\t\t\t\t\t  PAYROLL COMPUTATION";
cout<<"\n\n\n";
cout<<"\n\t\t\t\t\t\t\t\t     Submitted by:";
cout<<"\n\t\t\t\t\t\t\t\t\tGroup 5";
cout<<"\n\n\t\t\t\t\t\t\t\t    Chico, Ken D.L.";
cout<<"\n\t\t\t\t\t\t\t      De Arce, Macvince Xedrick B.";
cout<<"\n\t\t\t\t\t\t\t\tVelasco, Ivan Jethro V.";
cout<<"\n\n\t\t\t\t\t\t\t\t      BSIT 1C-G2";
cout<<"\n\n\t\t----------------------------------------------------------------------------------------------------------------------------\n";
system ("PAUSE");
system ("CLS");
return;
}

int display()//non-void with no parameters
{
SetConsoleTextAttribute(h,6);
cout<<"\n\n\t\t     ----------------------------------------------------------------------------------------------------------------------";
cout<<"\n\n\t\t\t\t\t\t\t\t      PAYROLL COMPUTATION"<<endl;
cout<<"\n\n\t\t\t\t\t\t\t  Please choose the corresponding Employee Code"<<endl;
cout<<"\n\n\t\t\t\t\t\t   EMPLOYEE CODE                                RATE PER HOUR"<<endl;
cout<<"\n\t\t\t\t\t\t       [A]                                       ";
SetConsoleTextAttribute(h,2);
cout<<"PHP 250.00                                         "<<endl;
SetConsoleTextAttribute(h,6);
cout<<"\n\n\t\t\t\t\t\t       [B]                                       ";
SetConsoleTextAttribute(h,2);
cout<<"PHP 320.00                                         "<<endl;
SetConsoleTextAttribute(h,6);
cout<<"\n\n\t\t\t\t\t\t       [C]                                       ";
SetConsoleTextAttribute(h,2);
cout<<"PHP 450.00                                         "<<endl;
SetConsoleTextAttribute(h,6);
cout<<"\n\n\t\t     ----------------------------------------------------------------------------------------------------------------------";
}

void displayfinal(double np) //void with parameters
{
cout<<"\n\n\t\t\t\t\t     ---------------------------------------------------------------------";
cout<<"\n\n\t\t\t\t\t\t\t\t    EMPLOYEE PAYROLL SLIP";
cout<<"\n\n\t\t\t\t\t     ---------------------------------------------------------------------";
cout<<"\n\n\t\t\t\t\t\t\tEmployee Code: \t\t\t    ";
SetConsoleTextAttribute (h,2);
cout<<Employee_Code;
SetConsoleTextAttribute (h,6);
cout<<"\n\n\t\t\t\t\t\t\tHours Worked: \t\t\t    ";
SetConsoleTextAttribute (h,2);
cout<<fixed<<setprecision(0)<<Hours_Worked;
if (Choice == 'Y')
    {
    SetConsoleTextAttribute (h,6);
    cout<<"\n\n\t\t\t\t\t\t\tDeduction: \t\t\t    ";
    SetConsoleTextAttribute (h,2);
    cout<<"5%";
    }

else
    {
    SetConsoleTextAttribute (h,6);
    cout<<"\n\n\t\t\t\t\t\t\tDeduction: \t\t\t   ";
    SetConsoleTextAttribute (h,2);
    cout<<"10%";
    }

SetConsoleTextAttribute (h,6);
cout<<"\n\n\t\t\t\t\t     ---------------------------------------------------------------------";
cout<<"\n\n\t\t\t\t\t\t\tGross Pay of the Employee: \t";
SetConsoleTextAttribute (h,2);
cout<<fixed<<setprecision(2)<<"PHP "<<Gross_Pay;
SetConsoleTextAttribute (h,6);
cout<<"\n\n\t\t\t\t\t\t\tTax Rate of the Employee: \t";
SetConsoleTextAttribute (h,2);
cout<<fixed<<setprecision(2)<<"PHP "<<Tax_Rate;
SetConsoleTextAttribute (h,6);
cout<<"\n\n\t\t\t\t\t     ---------------------------------------------------------------------";
np = Gross_Pay - Tax_Rate;
cout<<"\n\n\t\t\t\t\t\t\tNet Pay of the Employee: \t";
SetConsoleTextAttribute (h,2);
cout<<"PHP "<<np;
SetConsoleTextAttribute (h,6);
cout<<"\n\n\t\t\t\t\t     ---------------------------------------------------------------------";
return;
}

double hours ()//non-void w no parameters
    {
    while (true)
    {
        cout<<"\n\t\t\t\t\t      Type in the Hours Worked           :                  ";
        cin>>Hours_Worked;
        if (!cin)
        {
            SetConsoleTextAttribute(h,4);
            cout<<"\n\t\t\t\t\t\t\t\t    Please enter a valid number."<<endl;
            SetConsoleTextAttribute(h,6);
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }
        else break;
    }
    return Hours_Worked;
    }


double computeA (double hw, double rph, double gp) //non-void w parameters
    {
    rph = 250;
    gp = hw * rph;
    cout<<fixed<<setprecision(2)<<"\n\n\t\t\t\t\t\t\t   The Gross Pay of the Employee is ";
    SetConsoleTextAttribute(h,2);
    cout<<"PHP "<<gp<<endl;
    Gross_Pay = gp;
    return gp;
    }

    double computeB (double hw, double rph, double gp) //non-void w parameters
    {
    rph = 320;
    gp = hw * rph;
    cout<<fixed<<setprecision(2)<<"\n\n\t\t\t\t\t\t\t   The Gross Pay of the Employee is ";
    SetConsoleTextAttribute(h,2);
    cout<<"PHP "<<gp<<endl;
    Gross_Pay = gp;
    return gp;
    }

    double computeC (double hw, double rph, double gp) //non-void w parameters
    {
    rph = 450;
    gp = hw * rph;
    cout<<fixed<<setprecision(2)<<"\n\n\t\t\t\t\t\t\t   The Gross Pay of the Employee is ";
    SetConsoleTextAttribute(h,2);
    cout<<"PHP "<<gp<<endl;
    Gross_Pay = gp;
    return gp;
    }



char DependentOrNot (char YesOrNo) //non-void w parameters
    {
    SetConsoleTextAttribute(h,6);
    cout<<"\n\n\t\t\t\t\t\t\t   With Dependent [Y] or Without Dependent [N]?";
    cout<<"\n\n\n\t\t\t\t\t\t\t\t\t   [Y/N] : ";
    cin>>YesOrNo;
    YesOrNo = toupper (YesOrNo);
    Choice=YesOrNo;
    return (YesOrNo);
    }

double dependentTaxRate (double tr, double gp) //non-void w parameters
    {
    gp=Gross_Pay;
    tr = gp * 0.05;
    cout<<"\n\n\t\t\t\t\t\t\t       The Tax Rate of the Employee is ";
    SetConsoleTextAttribute(h,2);
    cout<<"PHP "<<tr<<endl;
    SetConsoleTextAttribute(h,6);
    Tax_Rate = tr;
    return tr;
    }

double nondependentTaxRate (double tr, double gp) //non-void w parameters
    {
    gp=Gross_Pay;
    tr = gp * 0.1;
    cout<<"\n\n\t\t\t\t\t\t\t       The Tax Rate of the Employee is ";
    SetConsoleTextAttribute(h,2);
    cout<<"PHP "<<tr<<endl;
    SetConsoleTextAttribute(h,6);
    Tax_Rate = tr;
    return tr;
    }

double computeNetPay (double np, double tr, double gp) //non-void w parameters
    {
    gp=Gross_Pay;
    tr=Tax_Rate;
    np=gp-tr;
    cout<<"\n\n\t\t\t\t\t\t\t     The Net Pay of the Employee is ";
    SetConsoleTextAttribute(h,2);
    cout<<"PHP "<<np<<endl;
    SetConsoleTextAttribute(h,6);
    return np;
    }

int main ()
{
do
{
coverpage();
display();
cout<<"\n\n\t\t\t\t\t        Choose Employee Code             :                  ";
cin>>Employee_Code;
Employee_Code = toupper (Employee_Code);
switch (Employee_Code)
{

case 'A'  :
    {
    hours();
    if (Hours_Worked>=0)
        {
        computeA (Hours_Worked, Rate_per_Hour, Gross_Pay);
        DependentOrNot (Choice);

        if (Choice == 'Y')
            {
            dependentTaxRate(Tax_Rate, Gross_Pay);
            computeNetPay(Net_Pay, Tax_Rate, Gross_Pay);
            system ("CLS");
            displayfinal(np);
            }
                else if (Choice == 'N')
                {
                nondependentTaxRate(Tax_Rate, Gross_Pay);
                computeNetPay(Net_Pay, Tax_Rate, Gross_Pay);
                system ("CLS");
                displayfinal(np);
                }
                    else
                    {
                    cout<<"\n\t\t     ----------------------------------------------------------------------------------------------------------------------";
                    SetConsoleTextAttribute(h,4);
                    cout<<"\n\n\t\t\t\t\t\t\t\t\t  Invalid Input";
                    SetConsoleTextAttribute(h,6);
                    cout<<"\n\n\t\t     ----------------------------------------------------------------------------------------------------------------------";
                    }
        }
     else if (Hours_Worked<0)
        {
         cout<<"\n\t\t     ----------------------------------------------------------------------------------------------------------------------";
         SetConsoleTextAttribute(h,4);
         cout<<"\n\n\t\t\t\t\t\t\t\t    Negative numbers not allowed";
         SetConsoleTextAttribute(h,6);
         cout<<"\n\n\t\t     ----------------------------------------------------------------------------------------------------------------------";

        }
break;
    }

case 'B'  :
    {
    hours();
        if (Hours_Worked>=0)
        {
        computeB (Hours_Worked, Rate_per_Hour, Gross_Pay);
        DependentOrNot (Choice);

        if (Choice == 'Y')
            {
            dependentTaxRate(Tax_Rate, Gross_Pay);
            computeNetPay(Net_Pay, Tax_Rate, Gross_Pay);
            system ("CLS");
            displayfinal(np);
            }
                else if (Choice == 'N')
                {
                nondependentTaxRate(Tax_Rate, Gross_Pay);
                computeNetPay(Net_Pay, Tax_Rate, Gross_Pay);
                system ("CLS");
                displayfinal(np);
                }
                    else
                    {
                    cout<<"\n\t\t     ----------------------------------------------------------------------------------------------------------------------";
                    SetConsoleTextAttribute(h,4);
                    cout<<"\n\n\t\t\t\t\t\t\t\t\t  Invalid Input";
                    SetConsoleTextAttribute(h,6);
                    cout<<"\n\n\t\t     ----------------------------------------------------------------------------------------------------------------------";

                    }
                }
     else if (Hours_Worked<0)
        {
         cout<<"\n\t\t     ----------------------------------------------------------------------------------------------------------------------";
         SetConsoleTextAttribute(h,4);
         cout<<"\n\n\t\t\t\t\t\t\t\t    Negative numbers not allowed";
         SetConsoleTextAttribute(h,6);
         cout<<"\n\n\t\t     ----------------------------------------------------------------------------------------------------------------------";

        }
break;
    }

case 'C'  :
    {
    hours();
        if (Hours_Worked>=0)
        {
        computeC (Hours_Worked, Rate_per_Hour, Gross_Pay);
        DependentOrNot (Choice);

        if (Choice == 'Y')
            {
            dependentTaxRate(Tax_Rate, Gross_Pay);
            computeNetPay(Net_Pay, Tax_Rate, Gross_Pay);
            system ("CLS");
            displayfinal(np);
            }
                else if (Choice == 'N')
                {
                nondependentTaxRate(Tax_Rate, Gross_Pay);
                computeNetPay(Net_Pay, Tax_Rate, Gross_Pay);
                system ("CLS");
                displayfinal(np);
                }
                    else
                    {
                    cout<<"\n\t\t     ----------------------------------------------------------------------------------------------------------------------";
                    SetConsoleTextAttribute(h,4);
                    cout<<"\n\n\t\t\t\t\t\t\t\t\t  Invalid Input";
                    SetConsoleTextAttribute(h,6);
                    cout<<"\n\n\t\t     ----------------------------------------------------------------------------------------------------------------------";

                    }
                }
     else if (Hours_Worked<0)
        {
         cout<<"\n\t\t     ----------------------------------------------------------------------------------------------------------------------";
         SetConsoleTextAttribute(h,4);
         cout<<"\n\n\t\t\t\t\t\t\t\t    Negative numbers not allowed";
         SetConsoleTextAttribute(h,6);
         cout<<"\n\n\t\t     ----------------------------------------------------------------------------------------------------------------------";

        }
break;
    }

default  :
    {
    cout<<"\n\t\t     ----------------------------------------------------------------------------------------------------------------------";
    SetConsoleTextAttribute(h,4);
    cout<<"\n\n\t\t\t\t\t\t\t\t\t  Invalid Letter";
    SetConsoleTextAttribute(h,6);
    cout<<"\n\n\t\t     ----------------------------------------------------------------------------------------------------------------------";

break;
    }
}
cout<<"\n\n\n";
cout<<"\n\n\t\t\tWould you like to try again?(Y/N) : ";
cin>>ans;
}
while(ans=='Y'||ans=='y');



return 0;
}
