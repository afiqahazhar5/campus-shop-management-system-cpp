#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

double codingKedaiRuncit ();
double calculateParcel (int);
double printingService ();

int main()
{
    string students[5];
    string name, package, place, code;
    int repeat=0;
    double totalPrice, shipping, totalPrint, total=0;
    int ans1, j;
    char ans2;

    do{
    cout <<R"(
 __| |_______________________________________| |__
(__   _______________________________________   __)
   | |                                       | |
   | |         Welcome to our shop!!         | |
   | |  We have plenty of services for you!  | |
   | |                                       | |
   | |        1. Parcel Collecting           | |
   | |        2. Stationery                  | |
   | |        3. Printing and Binding        | |
   | |        4. Parcel Shipping             | |
   | |        5. Name list [Admin Only!]     | |
   | |                                       | |
 __| |_______________________________________| |__
(__   _______________________________________   __)
   | |                                       | |
   )"<<endl;
    cout<<"Please enter service code (in number): ";
    cin>>ans1;
    cin.ignore();

    if (ans1 == 1)
    {
        cout<<"-----------------------------------------------------------"<<endl;
        cout<<"Please enter your name: "<<endl;
        getline(cin,name);
            repeat=0;
            for (int i=0; i<5; i++)
            {
                if (students[i]==name)
                repeat++;
            }
        cout<<"Total price for "<<repeat<<" parcel: RM"<<repeat<<endl;
        cout<<"-----------------------------------------------------------"<<endl;
    }

    else if (ans1 == 2)
    {
        totalPrice = codingKedaiRuncit ();
        total = total + totalPrice;
    }
    else if (ans1 == 3)
    {
        totalPrint = printingService ();
        total = total + totalPrint;
    }

    else if (ans1 == 4)
    {
        cout<<"\n-------------------------------------------------------------------------------\n";
        cout<<""<<endl;
        cout<<"[!!!NOTE: There will be a RM1 charge per parcel!!!]"<<endl;
        cout<<"[!!!NOTE: There will be a RM1 charge per parcel!!!]"<<endl;
        cout<<"[!!!NOTE: There will be a RM1 charge per parcel!!!]"<<endl;
        cout<<R"(
             _.-"-._
         _.-'       `-,-"-._
        |-._     _.-'"      `-,-"-._
     _.-"-._`-._|-._     _.-'"      `-,-"-._
 _.-'       `-._|   `-._|-._ _.-"-,-'"      `-._
|-._         _.-|    _.-"-,-'      "`-._     _.-|
|   `-._ _.-'_.-"-,-'      "`-._     _.-|_.-'   |
|       |_.-'      "`-._     _.-|_.-'   |       |
|-._    |-._         _.-|_.-'   |       |    _.-'
|   `-._|   `-._ _.-'   |       |    _.-|_.-'
|       |       |       |    _.-|_.-'_.-'
|       i-._    |    _.-|_.-'   |_.-'
`-._    t   `-._|_.-'   |    _.-'
    `-._z       |       |_.-'
        `-._    |    _.-'
            `-._|_.-'
                "
    )"<<endl;
        cout<<"\nHow many package are you going to ship?: ";
        cin>>j;

        shipping = calculateParcel (j);
        total = total + shipping;
        cout<<"\n-------------------------------------------------------------------------------\n";
        cout<<""<<endl;
    }
    else if (ans1 == 5)
        {
            cout<<"Please enter 4 digits Admin code: ";
            cin>>code;
            cin.ignore();

            if (code == "0000")
                {
                    for (int i=0; i<5; i++)
                    {
                        cout<<"Please insert new data "<<i<<":"<<endl;
                        getline(cin,students[i]);
                    }
                }
            else
                cout<<"WARNING! You're not an Admin"<<endl;
        }
    else
        cout<<"ERROR! Please enter valid service code!"<<endl;

    cout<<"Do you have any other business? [Y/N]"<<endl;
    cin>>ans2;
    } while (ans2 == 'y' || ans2 == 'Y');
    cin.ignore();
    total = total + repeat;

    cout<<R"(
.-=-=-=-=-=-=-=-=-=-=-=-.
|                       |
|  YOUR OVERALL BILL:   |
)";
    cout<<R"(
|  RM)"<<fixed<<setprecision(2)<<total<<"               |";
    cout<<R"(
|                       |
`-=-=-=-=-=-=-=-=-=-=-=-.
    )"<<endl;
}

//Start Coding Kedai Alat Tulis
double codingKedaiRuncit ()
{
    double total = 0;
    int item , i = 0;
    char answer;

    cout<<"----------------------------------------------------------------------------------\n";
    cout<<"We sell items such as : ";
    cout<<R"(
.-=~=-.                                                                 .-=~=-.
(__  _)-._.-=-._.-=-._.-=-._.-=-._.-=-._.-=-._.-=-._.-=-._.-=-._.-=-._.-(__  _)
( _ __)                                                                 ( _ __)
(__  _)  1. Stationary set (pencil, pen, eraser, ruler)      RM5.50     (__  _)
(_ ___)  2. A4 Paper                                         RM0.30     (_ ___)
(__  _)  3. Colour Paper                                     RM0.50     (__  _)
( _ __)  4. Geometry set                                     RM10.00    ( _ __)
(__  _)  5. Stapler                                          RM3.00     (__  _)
(_ ___)  6. Test Pad                                         RM5.00     (_ ___)
(__  _)  7. Note Book                                        RM5.00     (__  _)
( _ __)  8. Sellotape                                        RM2.00     ( _ __)
(__  _)                                                                 (__  _)
(_ ___)-._.-=-._.-=-._.-=-._.-=-._.-=-._.-=-._.-=-._.-=-._.-=-._.-=-._.-(_ ___)
`-._.-'                                                                 `-._.-'
    )"<<endl;
        do {
            cout << "Please enter an item(in number) : ";
            cin >> item ;

            if (item == 1)
                total = total + 5.50;
            else if (item == 2)
                total = total + 0.30;
            else if (item == 3)
                total = total + 0.50;
            else if (item ==4)
                total = total + 10;
            else if (item == 5)
                total = total + 3;
            else if (item == 6)
                total = total + 5;
            else if (item ==7)
                total = total + 5;
            else if (item == 8)
                total = total + 2;
            else
                cout<<"ERROR! Please enter a valid item!";

            cout << "Do you want to add another item?[Y/N]: ";
            cin >> answer;
            i++;
            }
    while (answer =='Y' || answer == 'y');
    cout << "\n";
    cout << "********************************" << endl;
    cout << "Total item : " << i << endl;
    cout << "Total payment is : RM " << fixed << setprecision(2) << total << endl;
    cout<<"----------------------------------------------------------------------------------\n";

    return total;
}
//End Coding Kedai Alat Tulis

//Start Function Parcel Shipping
double calculateParcel (int k)
{
    string package, place;
    double weight, weight2, length, width, height, box, fee, awb=0, shipPrice=0, totalShip=0, serviceFee=0;
    char airwaybill;

    for (int i = 1; i<= k; i++)
    {
        cout<<"\nWhere do you want to ship this package to?\n[East Malaysia (EM) or West Malaysia (WM)]: ";
        cin>>place;

        cout<<"\nPlease choose the type of package [parcel(p)/box(b)]: ";
        cin>>package;

        serviceFee = 1.00 * k;
        fee=0;

        if ((package == "P"||package == "p")&&(place == "EM"||place == "em"))
        {
            cout<<"\nPlease enter your parcel's weight(kg): ";
            cin>>weight;

            if (weight <= 2.00)
                fee = fee + 7.00;
            else if (weight > 2.00 && weight <= 3.00)
                fee = fee + 16.00;
            else if (weight > 3.00 && weight <= 4.00)
                fee = fee + 18.00;
            else if (weight > 4.00 && weight <= 5.00)
                fee = fee + 20.00;

            totalShip = totalShip + fee;
        }

        else if ((package == "P"||package == "p")&&(place == "WM"||place == "wm"))
        {
            cout<<"\nPlease enter your parcel's weight(kg): ";
            cin>>weight2;

            if (weight2 <= 2.00)
                fee = fee + 15.00;
            else if (weight2 > 2.00 && weight2 <= 3.00)
                fee = fee + 25.00;
            else if (weight2 > 3.00 && weight2 <= 4.00)
                fee = fee + 37.00;
            else if (weight2 > 4.00 && weight2 <= 5.00)
                fee = fee + 49.00;

            totalShip = totalShip + fee;
        }

        else if ((package == "B"||package == "b")&&(place == "EM"||place == "em"))
        {
            cout<<"\nPlease enter your package's length(cm): ";
            cin>>length;
            cout<<"Please enter your package's width(cm): ";
            cin>>width;
            cout<<"Please enter your package's height(cm): ";
            cin>>height;

            box = length*width*height/6000;

            if (box <= 2.00)
                fee = fee + 7.00;
            else if (box > 2.00 && box <= 3.00)
                fee = fee + 16.00;
            else if (box > 3.00 && box <= 4.00)
                fee = fee + 18.00;
            else if (box > 4.00 && box <= 5.00)
                fee = fee + 20.00;

            totalShip = totalShip + fee;
        }

        else if ((package == "B"||package == "b")&&(place == "WM"||place == "wm"))
        {
            cout<<"\nPlease enter your package's length(cm): ";
            cin>>length;
            cout<<"Please enter your package's width(cm): ";
            cin>>width;
            cout<<"Please enter your package's height(cm): ";
            cin>>height;

            box = length*width*height/6000;

            if (box <= 2.00)
                fee = fee + 15.00;
            else if (box > 2.00 && box <= 3.00)
                fee = fee + 25.00;
            else if (box > 3.00 && box <= 4.00)
                fee = fee + 37.00;
            else if (box > 4.00 && box <= 5.00)
                fee = fee + 49.00;

            totalShip = totalShip + fee;
        }

        cout<<"\nDo you want air way bill?[Y/N]\n[RM1 per pc]: ";
        cin>>airwaybill;

        if (airwaybill == 'Y')
            awb = awb + 1.00;
    }

    shipPrice = awb + totalShip + serviceFee;


    return shipPrice;
}
//End Function Parcel Shipping

//Start Print Binding
double printingService ()
{
    int service, pages;
    double total = 0;
    char ans;

    do {
        cout<<R"(
 ____________________________________________
|  ________________________________________  |
| |                                        | |
| | 1. Black and White Printing     RM0.10 | |
| | 2. Coloured Printing            RM0.20 | |
| | 3. Tape Binding                 RM0.50 | |
| | 4. Comb Binding                 RM1.30 | |
| |________________________________________| |
|____________________________________________|
)"<<endl;
        cout << "Which type of service do you want? [insert number]: ";
        cin >> service;

        if (service == 1)
        {
            cout << "How many pages?" << endl;
            cin >> pages;
            total += (pages * 0.10);
        }
        else if (service == 2)
        {
            cout << "How many pages?" << endl;
            cin >> pages;
            total += (pages * 0.20);
        }
        else if (service == 3)
        {
            total += 0.50;
        }
        else if (service == 4)
        {
            total += 1.30;
        }
        else {
            cout << "Invalid service code!" << endl;
        }

        cout << "Do you want to stop? [y/n]: ";
        cin >> ans;
    }
    while (ans != 'y' && ans != 'Y');
    cout<<"=^..^=0=^..^=0=^..^=0=^..^=0=^..^=0=^..^=0=^..^=0=^..^=0=^..^=0=^..^=0=^..^="<<endl;

    return total;
}
//End Print Binding
