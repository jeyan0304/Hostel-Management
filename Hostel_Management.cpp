#include <iostream>
#include <ctime>
#include <string>
#include <fstream>
using namespace std;

class Hostel{
protected:
    int rollno,year,room,ch;
    string name,department,password,currentTime,stud_complain;
    long long phone, prtno, grdno;
public:
    Hostel() {
        rollno = 23;
        year   = 0;
        phone  = 0;
        prtno  = 0;
        grdno  = 0;
        name = "Stud";
        password = "Nec";
        department = "CSE";
        stud_complain = "NO COMPLAIN RECORDED" ;
    }

    void student(string n, string d, string pwd,int r,int y, int roomno, long long phno, long long pno, long long gno){
        name = n;
        department= d;
        password  = pwd;
        rollno = r;
        year  = y;
        phone = phno;
        prtno = pno;
        grdno = gno;
        room = roomno;
    }

  // ---- FILE HANDLING: Save student details to file ----
    void saveToFile(){
        ofstream fout("student_data.txt",ios::app);
        if(!fout){
            cout<<"Error: Could not open file to save data.\n";
            return;
        }
        fout << rollno    << "\n"
                << year      << "\n"
                << room      << "\n"
                << phone     << "\n"
                << prtno     << "\n"
                << grdno     << "\n"
                << name      << "\n"
                << department<< "\n"
                << password  << "\n"
                << stud_complain << "\n\n";
        fout.close();
        cout<<"Data saved to file successfully!\n";
    }


// ---- FILE HANDLING: Load student details from file ----
    void loadFromFile(){
        ifstream fin("student_data.txt");
        if(!fin){
            return;
        }
        fin >> rollno >> year >> room >> phone >> prtno >> grdno;
        fin.ignore();
        getline(fin, name);
        getline(fin, department);
        getline(fin, password);
        getline(fin, stud_complain);
        fin.close();
    }


    void Acc(){
        cout<<"Enter Name :";
        getline(cin,name);
        cout<<"Enter RollNo :";
        cin>>rollno;
        cout<<"Enter Room No :";
        cin>>room;
        cout<<"Enter Year:";
        cin>>year;
        cin.ignore();
        cout<<"Enter Department  : ";
        cin>>department;
        cout<<"\nEnter Parent's No : ";
        cin>>prtno;
        cout<<"\nEnter Guardian No : ";
        cin>>grdno;
        cout<<"\nEnter Phone No    : ";
        cin>>phone;
        cin.ignore();
        cout<<"\nCreate Password   : ";
        cin>>password;
        cout<<"\nAccount Created Successfully!\n";
        saveToFile();
    }
//------------------------------------login------------------------------------------------
        void login(){
        try {
            int r;
            string pwd;
            cout<<"Enter RollNo: ";
            if(!(cin >> r)){
                cin.clear();
                cin.ignore(1000, '\n');
                throw invalid_argument("Invalid input! RollNo must be a number.");
            }
            cout<<"Enter Password: ";
            cin >> pwd;

            if(rollno == 0){
                throw runtime_error("No account found! Please create account first.");
            }
            if(r != rollno || pwd != password){
                throw runtime_error("Invalid Credentials!");
            }

            cout<<"Login Successful!\n";
            cout << "\n*** Welcome, Student! ***\n";
            Dashboard();
        }
        catch(const invalid_argument& e){
            cout<<"Input Error: " << e.what() << "\n";
        }
        catch(const runtime_error& e){
            cout<<"Login Error: " << e.what() << "\n";
        }
        catch(...){
            cout<<"An unexpected error occurred during login.\n";
        }
    }

    void Dashboard(){
        do{cout<<"\n\n------------DashBoard------------\n1) CheckIn/Out\n2) Laundry Booking\n3) Visitor Management\n4) Non-Veg Booking\n5) Complain\n6) Exit\nSelect an Option :";
        cin>>ch;
        cin.ignore();
        switch(ch){
        case 1:
            Checkin_out();
            break;
        case 2:
            laundry();
            break;
        case 3:
            manageVisitor();
            break;
        case 4:
            non_veg();
            break;
        case 5:
            complain();
            break;
        case 6:
            return;
            break;
        default:
            cout<<"Invalid Choice !!";
            break;
        }
        }while(ch!=6);
    }
    void Checkin_out(){
        int ckch;
        cout<<"1)Check In or 2)Check Out \n";cin>>ckch;
        if(ckch == 1){
        cout<<"Enter Rollno : ";
        cin>>rollno;
        cin.ignore();
        cout<<"Enter Name : ";
        getline(cin,name);
        cout<<"Current Date & Time : ";
        showtime();
        cout<<"\nChecked In Successfully!";
        }
        else{
        cout<<"Enter Rollno : ";
        cin>>rollno;
        cin.ignore();
        cout<<"Enter Name : ";
        getline(cin,name);
        cout<<"Current Date & Time : ";
        showtime();
        cout<<"\nChecked Out Successfully!";
        }
    }
    void manageVisitor(){
        string visitordetail;
        int visitortime;
        cout<<"Enter Your Name & Number: ";
        getline(cin,visitordetail);
        cout<<"\nDate & Time: ";showtime();
        cout<<"Visitor Record Updated";
    }
    void non_veg(){
        int nonveg_ch,book;
        cout<<"\nSelect the Day :\n1) Tuesday\n2) Thursday\n3) Sunday\nEnter the choice : ";
        cin>>nonveg_ch;
        switch(nonveg_ch){
        case 1:
            cout<<"\n----------Tuesday's Menu----------\n\n*Chicken Briyani& Gravy\n*Egg\nEnter '1' to Place Your Menu:";
            cin>>book;
            cout<<"Order Placed Successfully!\n";
            break;
        case 2:
            cout<<"\n----------Thursday's Menu----------\n\n*Chapatti & Chicken Gravy\n*Egg\nEnter '1' to Place Your Menu:";
            cin>>book;
            cout<<"Order Placed Successfully!\n";
            break;
        case 3:
            cout<<"\n----------Sunday's Menu----------\n\n*Chicken Briyani& Gravy\n*Egg\n*IceCream\nEnter '1' to Place Your Menu:";
            cin>>book;
            cout<<"Order Placed Successfully!\n";
            break;
        default:
            cout<<"\nInvalid choice!\n";
            break;
        }
    }
    void laundry(){
        int lperson;
        string ldata;
        cout<<"\nEnter Date (dd/mm/yy) & time (hh:mm): ";
        getline(cin,ldata);
        cout<<"\nEnter Your Name: ";
        getline(cin,name);
        cout<<"\nEnter No.of Persons : ";
        cin>>lperson;
        cout<<"\nLaundry BOOKED !!\n";
    }
    void complain(){
        cout<<"\nREPORT YOUR PROBLEM HERE : ";
        getline(cin, stud_complain);
        cout<<"Complaint recorded! ";

    }
    void showtime(){
          time_t timestamp;
          time(&timestamp);
          cout <<ctime(&timestamp);
    }
    ~Hostel(){
        cout<<"\n--------Session Ended--------\n";
    }
};
// ---------------------------------------------Admin---------------------------------------------
class Admin{
    protected:
    int wid;
    string wpwd;
public:
    Admin(){
        wid = 2026;
        wpwd = "KEY";
    }
    bool adminLogin(){
        int wardenid;
        string wardenpwd;
        cout<<"Enter ID: ";
        cin>>wardenid;
        cout<<"Enter Password: ";
        cin>>wardenpwd;
        if(wardenid == wid && wardenpwd == wpwd){
                cout<<"Admin Login Successful!\n";
                return true;
        }
        else{
            cout<<"\nInvalid Credentials!\n";
        return false;
        }
    }
};
// ---------------------------------------------Warden ---------------------------------------------
class warden : public Hostel, public Admin{
public:
    void wlogin() {
        if (adminLogin()) {
                adminDashboard();
           }
       }

    void adminDashboard(){
        int adminChoice;
        do{
        cout<<"\n-----AdminAccess-----\n\n1) View Student Details\n2) view Complaint's\n3) Exit\nEnter Choice : ";
        cin>>adminChoice;
        switch(adminChoice){
        case 1:
             viewStud();
             break;
        case 2:
            viewComplaint();
            break;
        case 3:
            return ;
            break;
        default:
            cout<<"Invalid Choice\n";
            break;
        }
        }while(adminChoice != 3);
    }
    void viewStud(){
        cout<<"\n -----Student Details-----";
        cout<<"\nName of Student : "<<name;
        cout<<"\nPhone No        : "<<phone;
        cout<<"\nDepartment      : "<<department;
        cout<<"\nRoom No         : "<<room;
        cout<<"\nYear            : "<<year;
        }
    void viewComplaint(){
            cout<<"\nComplaint Recorded : "<<stud_complain<<"\n";
        }
};
int main(){
    class warden w;
    w.loadFromFile();
    int ch;
    cout<<"\n------------Hostel Management------------\n\n";
    do{
    cout<<"\n----Home----\n\n1) Student Login\n2) Create Account\n3) Admin Access\n4) Exit\nEnter Choice : ";
    cin>>ch;
    cin.ignore();
    switch(ch){
        case 1: w.login(); break;
        case 2: w.Acc(); break;
        case 3: if(w.adminLogin())
               {
                cout << "\n*** Welcome, Admin ***\n";
                w.adminDashboard();
               }break;
    }
}while(ch!=4);
return 0;
}
