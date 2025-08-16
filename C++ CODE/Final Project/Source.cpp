#include<iostream>
using namespace std;
int Wtime = 0, alarm_F = 0, alarm_E = 0;
int down, up, Tcount, reset;
double Pcount = 0;
void Up_Down_Counter(int reset, int up, int down)
{
    if (reset)
    {
        Pcount = 0;
        alarm_E = 0;
        alarm_F = 0;
    }
    else
    {
        if (up)
        {
            for (int i = 0; i < up; i++)
            {
                if (Pcount == 7)
                {
                    Pcount = 7;
                    alarm_F = 1;
                    alarm_E = 0;
                }
                else
                {
                    Pcount = Pcount + 1;
                    alarm_F = 0;
                    alarm_E = 0;
                }
            }
        }

        if (down)
        {
            for (int i = 0; i < down; i++)
            {
                if (Pcount == 0)
                {
                    Pcount = 0;
                    alarm_E = 1;
                    alarm_F = 0;
                }
                else
                {
                    Pcount = Pcount - 1;
                    alarm_E = 0;
                    alarm_F = 0;
                }
            }
        }
    }
    cout << "Pcount= " << Pcount << endl
        << "alarm_F= " << alarm_F << endl
        << "alarm_E= " << alarm_E << endl;
}
void E_F_Segments(double Pcount)
{
    string FE;

    if (Pcount == 7)
        FE = "Full";

    else if (Pcount == 0)
        FE = "Empty";
    else
        FE = "Disabled";

    cout << "Full & Empty flag = " << FE << endl;
}
void alarm(int alarm_F, int alarm_E)
{
    if (alarm_F)
        cout << "Warning!!\nThe Queue is full\n";
    if (alarm_E)
        cout << "Warning!!\nThe Queue is empty\n";
}
void Rom(int Tcount, int Pcount)
{
    if (Pcount != 0)
        Wtime = 3 * (Pcount + Tcount - 1) / Tcount;

    cout << "Wtime= " << Wtime << endl;
}
int main()
{
    int i = 1;
    while (i)
    {
        cout << "if you want to continue enter 0 \n, to reset enter 1 : ";
        cin >> reset;
        if (reset == 1)
        {
            down = 0;
            up = 0;
        }
        else if (reset == 0)
        {
            int choose;
            cout << "choose : \n 1-up \n 2-down\n";
            cin >> choose;
            if (choose == 1)
            {
                down = 0;
                cout << "please enter value of up : ";
                cin >> up;
            }
            else if (choose == 2)
            {
                up = 0;
                cout << "please enter value of down : ";
                cin >> down;
            }
            else
            {
                cout << "invalide choice \n";
                exit(0);
            }
            cout << "please enter value of Tcount (1,2,3): ";
            cin >> Tcount;
            if (Tcount == 1 || Tcount == 2  || Tcount == 3)
                Tcount = Tcount;
            else
            {
                cout << "invalid value \n";
                reset = 1;
            }
        }
        Up_Down_Counter(reset, up, down);
        E_F_Segments(Pcount);
        Rom(Tcount, Pcount);
        alarm(alarm_F, alarm_E);
        cout << endl << "if you want to enter new values enter any number ";
        cout << "\n, to exit choose 0 : ";
        cin >> i;
    }
    return 0;
}