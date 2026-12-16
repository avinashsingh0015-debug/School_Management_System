#include <iostream>

using namespace std;
class Student
{
public:
    int s,student_id,s_cls,no_std,n=0,i=0,id,found=0,d,k,j;
    string s_name,s_sname,s_fname,s_password;
//public:


    void add_students()
    {
        cout<<">>Add Student"<<endl;
        cout<<"Enter Student Id:";
        cin>>student_id;
        cout<<"Enter Name:";
        cin>>s_name;
        cout<<"Enter Surname:";
        cin>>s_sname;
        cout<<"Enter Father Name:";
        cin>>s_fname;
        cout<<"Enter Class:";
        cin>>s_cls;
        cout<<"Enter Password:";
        cin>>s_password;
        cout<<""<<endl;
    }
    void show_students()
    {
        cout<<"Student ID :"<<student_id<<endl;
        cout<<"Student FullName:"<<s_name<<" "<<s_fname<<" "<<s_sname<<endl;
        cout<<"Student Class :"<<s_cls<<endl;
        cout<<"PassWord:"<<s_password<<endl;
        cout<<"  "<<endl;
    }
    /*void delete_student()
    {
        student_id[j]=student_id[j+1];
        s_name[j][j]=s_name[j+1][j+1];
        s_sname[j][j]=s_sname[j+1][j+1];
        s_fname[j][j]=s_fname[j+1][j+1];
        s_password[j][j]=s_password[j+1][j+1];
        s_cls[j]=s_cls[j+1];
    }*/
    void update_student()
    {
        cout<<">>update Student"<<endl;
        cout<<"Present Student Id:"<<student_id<<endl;
        cout<<"Enter Student Id:";
        cin>>student_id;
        cout<<"Present Name:"<<s_name<<endl;
        cout<<"Enter Name:";
        cin>>s_name;
        cout<<"Present Surname:"<<s_sname;
        cout<<"Enter Surname:";
        cin>>s_sname;
        cout<<"Present Father Name:"<<s_fname<<endl;
        cout<<"Enter Father Name:";
        cin>>s_fname;
        cout<<"Present Class:"<<s_cls<<endl;
        cout<<"Enter Class:";
        cin>>s_cls;
        cout<<"Present Password:"<<s_password<<endl;
        cout<<"Enter Password:";
        cin>>s_password;
        cout<<""<<endl;
    }
};
class Teacher
{
    public:

    int teacher_id=0,no_std,salar=0;
    string t_name,t_usname,t_password,sub;
    string t1_name,t1_uname,t1_password;
    void add_teachers()
    {
       // cout<<"Emp "<<endl;
        cout<<"Enter Teacher ID:";
        cin>>teacher_id;
        cout<<"Enter name Of Teacher:";
        cin.ignore();
        getline(cin, t_name);
        cout<<"Subject:";
        cin>>sub;
        cout<<"Enter no of Students:";
        cin>>no_std;
        cout<<"UserName:";
        cin>>t_usname;
        cout<<"Enter Password:";
        cin>>t_password;
        cout<<"   "<<endl;
    }
    void show_teachers()
    {

       // string nme,sb,usname;
       // teacher_id=tid;
       // no_std=nstd;
       // t_name=nme;
      //  t_usname=usname;
        //sub=sb;
        cout<<"Teacher ID:"<<teacher_id<<endl;
        cout<<"Name:"<<t_name<<endl;
        cout<<"Subject:"<<sub<<endl;
        cout<<"Students:"<<no_std<<endl;
        cout<<"UserName:"<<t_usname<<endl;
        //cout<<"UserName:"<<t_usname<<endl;
    }
    void update()
    {
        cout<<"Enter Teacher ID:";
        cin>>teacher_id;
        cout<<"Enter name Of Teacher:";
        cin.ignore();
        getline(cin, t_name);
        cout<<"Subject:";
        cin>>sub;
        cout<<"Enter no of Students:";
        cin>>no_std;
        cout<<"UserName";
        cin>>t_usname;
        cout<<"Enter Password:";
        cin>>t_password;
        cout<<"   "<<endl;
    }
    void salary()
    {
        cout<<"Teacher ID:"<<teacher_id<<endl;
        cout<<"Name:"<<t_name<<endl;
        cout<<"Subject:"<<sub<<endl;
        cout<<"Students:"<<no_std<<endl;
        cout<<"UserName:"<<t_usname<<endl;
        cout<<"Salary:"<<salar<<endl;
        cout<<"   "<<endl;
        cout<<"Enter salary:";
        cin>>salar;
    }
    void tregisstration()
    {
        cout<<"Enter Details:"<<endl;
        cout<<"ID:"<<endl;
        cout<<"NAME:";
        cin.ignore();
        getline(cin, t1_name);
        cout<<"USERNAME:";
        cin>>t1_uname;
        cout<<"PASSWORD:";
        cin>>t1_password;
    }

};

class Admin:public Student,public Teacher
{
public:
    int ma,en,cs,hs,mt;
    int ima,ien,ics,ihs,imt;
    string a_name,a_uname,a_password;
    Admin()
    {
        ma=0;
        ima=0;
        en=0;
        ien=0;
        cs=0;
        ics=0;
        hs=0;
        ihs=0;
        mt=0;
        imt=0;
    }
    void regisstration()
    {
        cout<<"NAME:";
        cin.ignore();
        getline(cin, a_name);
        cout<<"USERNAME:";
        cin>>a_uname;
        cout<<"PASSWORD:";
        cin>>a_password;
    }
    void searchr()
    {
        cout<<"**************RESULT"<<endl;
        cout<<"********************"<<endl;
        cout<<"COLEGE:Astric higher university,Nagpur"<<endl;
        cout<<"NAME:"<<s_name<<" "<<s_sname;
        cout<<"FATHER NAME:"<<s_fname<<" "<<s_sname;
        cout<<"ROLL NO:AST"<<student_id<<endl;
        cout<<"----------------------------------------------"<<endl;
        cout<<"-----------------------------------"<<endl;
        cout<<"SUBJECTS  INTERNAL  ON PAPER  TOTAL"<<endl;
        cout<<"----------------------------------------------"<<endl;
        cout<<"-----------------------------------"<<endl;
        cout<<"MA-102     "<<ima<<"     "<<ma<<"   "<<ima+ma<<endl;
        cout<<"EN-102     "<<ien<<"     "<<en<<"   "<<ien+en<<endl;
        cout<<"CS-111     "<<ics<<"     "<<cs<<"   "<<ics+cs<<endl;
        cout<<"HS-107     "<<ihs<<"     "<<hs<<"   "<<ihs+hs<<endl;
        cout<<"MT-101     "<<imt<<"     "<<mt<<"   "<<imt+mt<<endl;
        cout<<"----------------------------------------------"<<endl;
        cout<<"------------------------------------"<<endl;
        cout<<"TOTAL MARKS:"<<ima+ma+ien+en+ihs+hs+ics+cs+imt+mt<<endl;
    }
    void edit()
    {
        cout<<"Student ID :"<<student_id<<endl;
        cout<<"Student FullName:"<<s_name<<" "<<s_fname<<" "<<s_sname<<endl;
        cout<<"Student Class :"<<s_cls<<endl;
        cout<<"    "<<endl;

    }
    void IMA()
    {
        cout<<"Old Marks:"<<ima<<endl;
        cout<<"New Marks:";
        cin>>ima;
    }
    void MA()
    {
        cout<<"Old Marks:"<<ma<<endl;
        cout<<"New Marks:";
        cin>>ma;
    }
    void IEN()
    {
        cout<<"Old Marks:"<<ien<<endl;
        cout<<"New Marks:";
        cin>>ien;
    }
    void EN()
    {
        cout<<"Old Marks:"<<en<<endl;
        cout<<"New Marks:";
        cin>>en;
    }
    void ICS()
    {
        cout<<"Old Marks:"<<ics<<endl;
        cout<<"New Marks:";
        cin>>ics;
    }
    void CS()
    {
        cout<<"Old Marks:"<<cs<<endl;
        cout<<"New Marks:";
        cin>>cs;
    }
    void IHS()
    {
        cout<<"Old Marks:"<<ihs<<endl;
        cout<<"New Marks:";
        cin>>ihs;
    }
    void HS()
    {
        cout<<"Old Marks:"<<hs<<endl;
        cout<<"New Marks:";
        cin>>hs;
    }
    void IMT()
    {
        cout<<"Old Marks:"<<imt<<endl;
        cout<<"New Marks:";
        cin>>imt;
    }
    void MT()
    {
        cout<<"Old Marks:"<<mt<<endl;
        cout<<"New Marks:";
        cin>>mt;
    }
};
int main()
{   int l=0,w=0;
    Student s[10];
    Teacher t1,t[10];
    Admin a,a1[10];
    int i=0,n=0,j,k,found=0,id;
    int choice,choice1,choice2,choice3,choice4,choice5,choice6,choice7;
    string un,ps;
    string tun,tps;
    int v=0,x=0,z=0,u=0,u1=0;
  F:while(1)
    {
    cout<<"MENU:"<<endl;
    cout<<"1.ADMIN PORTAL"<<endl;
    cout<<"2.TEACHER PORTAL"<<endl;
    cout<<"3.STUDENT PORTAL"<<endl;
    cout<<"4.RESULT PORTAL"<<endl;
    cout<<"CHOICE:";
    cin>>choice;
    switch(choice)
    {
    case 1:
         cout<<"===ADMIN PORTAL==="<<endl;
       COOL: while(1)
        {

        cout<<"1.LOGIN"<<endl;
        cout<<"2.REGISTRATION"<<endl;
        cout<<"0.BACK MENU"<<endl;

        cout<<"CHOICE:";
        cin>>choice1;
        switch(choice1)
        {
            case 1:
                cout<<"--LOGIN--"<<endl;
                cout<<"USERNAME:";
                cin>>un;
                cout<<"PASSWORD:";
                cin>>ps;
                if(a.a_uname==un&&a.a_password==ps)
                {
                    cout<<"LOGIN SUCCESSFULLY...!"<<endl;
                    cout<<"WELCOME ADMIN.."<<endl;
                    cout<<"   "<<endl;
               LOOP:while(true)
                    {
                        cout<<"1.Teacher Account"<<endl;
                        cout<<"2.Student Account"<<endl;
                        cout<<"3.Result"<<endl;
                        cout<<"0.LogOut"<<endl;
                        cout<<"CHOICE:";
                        cin>>choice2;
                        switch(choice2)
                        {
                        case 1:
                            cout<<"--Teacher Section--"<<endl;
                            while(true)
                            {
                                cout<<"1.ADD"<<endl;
                                cout<<"2.UPDATE"<<endl;
                                cout<<"3.DELETE"<<endl;
                                cout<<"4.SHOW"<<endl;
                                cout<<"5.SALARY"<<endl;
                                cout<<"6.SHOW ALL TEACHER"<<endl;
                                cout<<"0.BACK MENU"<<endl;
                                cout<<"CHOICE:"<<endl;
                                cin>>choice3;
                                switch(choice3)
                                {
                                case 1:
                                    cout<<"-Add Teachers Details-"<<endl;
                                    cout<<"Enter no of teachers add:";
                                    cin>>v;
                                    for(i=x;i<v+x;i++)
                                    {
                                        a1[i].add_teachers();
                                    }
                                    x+=v;
                                    z+=x;
                                    break;
                                case 2:
                                    cout<<"-Teacher Details Update-"<<endl;
                                    if (v==0)
                                        {
                                            cout<<"No Data fount"<<endl;

                                        }
                                    else{
                                            cout<<"Enter Teacher Id:";
                                            cin>>id;
                                            found=0;
                                            for(k=0;k<z;k++)
                                            {

                                                if(a1[k].teacher_id==id)
                                                {


                                                    found=1;
                                                for (j=k;j<x;j++)
                                                {
                                                    a1[j].update();
                                                }
                                            }
                                            }
                                           // x--;
                                              //  cout<<"Data deleted Successfully..."<<endl;

                                          }
                                    break;
                                case 3:
                                    cout<<"-Teacher Details Deleting-"<<endl;
                                    if (v==0)
                                        {
                                            cout<<"No Data fount"<<endl;

                                        }
                                    else{
                                            cout<<"Enter Teacher Id:";
                                            cin>>id;
                                            found=0;
                                            for(k=0;k<x;k++)
                                            {

                                                if(a1[k].teacher_id==id)
                                                {


                                                    found=1;
                                                for (j=k;j<x-1;j++)
                                                {
                                                    a1[j]=a1[j+1];
                                                }
                                            }
                                            }
                                            //k=0;
                                            x--;
                                                cout<<"Data deleted Successfully..."<<endl;

                                          }
                                    break;
                                case 4:
                                    cout<<"-Teacher Details Show-"<<endl;
                                    if (v==0)
                                        {
                                            cout<<"No Data fount"<<endl;

                                        }
                                    else{
                                            cout<<"Enter Teacher Id:";
                                            cin>>id;
                                            found=0;
                                            for(k=0;k<z;k++)
                                            {

                                                if(a1[k].teacher_id==id)
                                                {


                                                    found=1;
                                                for (j=k;j<x-1;j++)
                                                {
                                                    a1[j].show_teachers();
                                                }
                                            }
                                            }
                                           // x--;
                                           k=0;
                                              //  cout<<"Data deleted Successfully..."<<endl;

                                          }
                                    break;
                                case 5:
                                    cout<<"-Teacher Salary-"<<endl;
                                    if (v==0)
                                        {
                                            cout<<"No Data fount"<<endl;

                                        }
                                    else{
                                            cout<<"Enter Teacher Id:";
                                            cin>>id;
                                            found=0;
                                            for(k=0;k<z;k++)
                                            {

                                                if(a1[k].teacher_id==id)
                                                {


                                                    found=1;
                                                for (j=k;j<x-1;j++)
                                                {
                                                    a1[j].salary();
                                                }
                                            }
                                            }
                                           // x--;
                                               // cout<<"Data deleted Successfully..."<<endl;

                                          }
                                    break;
                                case 6:
                                    cout<<"Show All Teachers Details"<<endl;
                                    for(i=0;i<x;i++)
                                    {
                                        a1[i].show_teachers();
                                    }
                                    break;
                                case 0:
                                    //cout<<"-Update-"<<endl;
                                    goto LOOP;
                                    break;
                                default:
                                    cout<<"Invalid Choice please re-enter your choice"<<endl;
                                    break;

                                }
                            }

                            break;
                        case 2:
                            cout<<"--Student Section--"<<endl;
                            while(true)
                            {
                                cout<<"1.ADD"<<endl;
                                cout<<"2.UPDATE"<<endl;
                                cout<<"3.DELETE"<<endl;
                                cout<<"4.SHOW"<<endl;
                                cout<<"0.BACK MENU"<<endl;
                                cout<<"CHOICE:"<<endl;
                                cin>>choice3;
                                switch(choice3)
                                {
                                case 1:
                                    cout<<"-Add-"<<endl;
                                    cout<<"Enter the no of Students:"<<endl;
                                    cin>>n;

                                    for(i=l;i<n+l;i++)
                                    {
                                        a1[i].add_students();

                                    }
                                    l+=n;
                                    w+=l;
                                   // n+=n;

                                    break;
                                case 2:
                                    cout<<"-Update-"<<endl;
                                     if (n==0)
                                        {
                                            cout<<"No Data fount"<<endl;

                                        }
                                    else{
                                            cout<<"Enter Student Id:";
                                            cin>>id;
                                            found=0;
                                            for(k=0;k<w;k++)
                                            {

                                                if(a1[k].student_id==id)
                                                {


                                                    found=1;
                                                for (j=k;j<l-1;j++)
                                                {
                                                    a1[j].update_student();
                                                }
                                            }
                                            }
                                           // l--;
                                                cout<<"Data deleted Successfully..."<<endl;

                                          }

                                    break;
                                case 3:
                                    cout<<"-Delete-"<<endl;
                                    if (n==0)
                                        {
                                            cout<<"No Data fount"<<endl;

                                        }
                                    else{
                                            cout<<"Enter Student Id:";
                                            cin>>id;
                                            found=0;
                                            for(k=0;k<l;k++)
                                            {

                                                if(a1[k].student_id==id)
                                                {


                                                    found=1;
                                                for (j=k;j<l-1;j++)
                                                {
                                                    a1[j]=a1[j+1];
                                                }
                                            }
                                            }
                                            l--;
                                                cout<<"Data deleted Successfully..."<<endl;

                                          }
                                    break;
                                case 4:
                                    cout<<"-Show-"<<endl;
                                    for(i=0;i<l;i++)
                                    {
                                        a1[i].show_students();
                                    }
                                    break;
                                case 0:
                                    //cout<<"--"<<endl;
                                    goto LOOP;
                                    break;
                                default:
                                    cout<<"Invalid Choice please re-enter your choice"<<endl;
                                    break;

                                }
                            }
                            break;
                        case 3:
                            cout<<"--Result Section--"<<endl;
                            while(true)
                            {
                                cout<<"1.SEARCH"<<endl;
                                cout<<"2.SHOW"<<endl;
                                cout<<"3.EDIT"<<endl;
                                cout<<"0.BACK MENU"<<endl;
                                cout<<"CHOICE:"<<endl;
                                cin>>choice3;
                                switch(choice3)
                                {
                                case 1:
                                    cout<<"-Search-"<<endl;
                                    cout<<"Enter Student ID:";
                                    cin>>id;
                                    u1=0;
                                    found=0;
                                    for(k=0;k<l;k++)
                                    {
                                        u1++;

                                        if(a1[k].student_id==id)

                                    {

                                       // u1++;


                                    found=1;
                                    for (j=k;j<u1;j++)
                                        {
                                            a1[k].searchr();
                                        }
                                    }
                                    }
                                    break;
                                case 2:
                                    cout<<"-Show-"<<endl;
                                    for(k=0;k<l;k++)
                                    {
                                        a1[k].searchr();
                                    }
                                    break;
                                case 3:
                                    cout<<"-Edit-"<<endl;
                                    cout<<"Enter Student ID:";
                                    cin>>id;
                                    u1=0;
                                    for(k=0;k<l;k++)
                                    {
                                        u1++;

                                        if(a1[k].student_id==id)
                                    {


                                    found=1;
                                    for (j=k;j<u1;j++)
                                        {
                                       FOOL:while(1)
                                            {
                                                cout<<"-SELECT SUBJECT-"<<endl;
                                            cout<<"1.MA-102"<<endl;
                                            cout<<"2.EN-102"<<endl;
                                            cout<<"3.CS-111"<<endl;
                                            cout<<"4.HS-107"<<endl;
                                            cout<<"5.MT-101"<<endl;
                                            cout<<"0.MENU"<<endl;
                                            cout<<""<<endl;
                                            cout<<"CHOICE:";
                                            cin>>choice4;
                                            switch(choice4)
                                            {
                                            case 1:
                                                while(1)
                                                {
                                                cout<<"MARKS MA:"<<endl;
                                                cout<<"1.Internal"<<endl;
                                                cout<<"2.External"<<endl;
                                                cout<<"0.MENU"<<endl;
                                                cout<<""<<endl;
                                                cout<<"CHOICE:";
                                                cin>>choice5;
                                                switch(choice5)
                                                {
                                                case 1:
                                                    a1[j].IMA();
                                                    break;
                                                case 2:
                                                    a1[j].MA();
                                                    break;
                                                case 0:
                                                    goto FOOL;
                                                    break;
                                                default:
                                                     cout<<"Invalid Choice please re-enter your choice"<<endl;
                                                     break;
                                                }
                                                }
                                                break;
                                            case 2:
                                                while(1)
                                                {
                                                cout<<"MARKS EN:"<<endl;
                                                cout<<"1.Internal"<<endl;
                                                cout<<"2.External"<<endl;
                                                cout<<"0.MENU"<<endl;
                                                cout<<""<<endl;
                                                cout<<"CHOICE:";
                                                cin>>choice5;
                                                switch(choice5)
                                                {
                                                case 1:
                                                    a1[j].IEN();
                                                    break;
                                                case 2:
                                                    a1[j].EN();
                                                    break;
                                                case 0:
                                                    goto FOOL;
                                                    break;
                                                default:
                                                     cout<<"Invalid Choice please re-enter your choice"<<endl;
                                                     break;
                                                }
                                                }
                                                break;
                                            case 3:
                                                while(1)
                                                {
                                                cout<<"MARKS CS:"<<endl;
                                                cout<<"1.Internal"<<endl;
                                                cout<<"2.External"<<endl;
                                                cout<<"0.MENU"<<endl;
                                                cout<<""<<endl;
                                                cout<<"CHOICE:";
                                                cin>>choice5;
                                                switch(choice5)
                                                {
                                                case 1:
                                                    a1[j].ICS();
                                                    break;
                                                case 2:
                                                    a1[j].CS();
                                                    break;
                                                case 0:
                                                    goto FOOL;
                                                    break;
                                                default:
                                                     cout<<"Invalid Choice please re-enter your choice"<<endl;
                                                     break;
                                                }
                                                }
                                                break;
                                            case 4:
                                                while(1)
                                                {
                                                cout<<"MARKS HS:"<<endl;
                                                cout<<"1.Internal"<<endl;
                                                cout<<"2.External"<<endl;
                                                cout<<"0.MENU"<<endl;
                                                cout<<""<<endl;
                                                cout<<"CHOICE:";
                                                cin>>choice5;
                                                switch(choice5)
                                                {
                                                case 1:
                                                    a1[j].IHS();
                                                    break;
                                                case 2:
                                                    a1[j].HS();
                                                    break;
                                                case 0:
                                                    goto FOOL;
                                                    break;
                                                default:
                                                     cout<<"Invalid Choice please re-enter your choice"<<endl;
                                                     break;
                                                }
                                                }
                                                break;
                                            case 5:
                                                while(1)
                                                {


                                                cout<<"MARKS MT:"<<endl;
                                                cout<<"1.Internal"<<endl;
                                                cout<<"2.External"<<endl;
                                                cout<<"0.MENU"<<endl;
                                                cout<<""<<endl;
                                                cout<<"CHOICE:";
                                                cin>>choice5;
                                                switch(choice5)
                                                {
                                                case 1:
                                                    a1[j].IMT();
                                                    break;
                                                case 2:
                                                    a1[j].MT();
                                                    break;
                                                case 0:
                                                    goto FOOL;
                                                    break;
                                                default:
                                                     cout<<"Invalid Choice please re-enter your choice"<<endl;
                                                     break;
                                                }
                                            }
                                                break;
                                            case 0:
                                                goto LOOP;
                                                break;
                                            default:
                                                cout<<"Invalid Choice please re-enter your choice"<<endl;
                                                break;
                                            }
                                            }
                                            cout<<""<<endl;;
                                        }
                                    }
                                    }
                                    break;
                                case 0:
                                    goto LOOP;
                                    break;
                                default:
                                    cout<<"Invalid Choice please re-enter your choice"<<endl;
                                    break;
                                }
                            }

                            break;
                        case 0:
                            goto COOL;
                            break;
                        default :
                            cout<<"Invalid Choice please re-enter your choice"<<endl;
                            break;
                        }
                    }
                }
                else
                    {
                    cout<<"Incorrect UserName or Password"<<endl;
                }

                break;
            case 2:
                cout<<"--REGISTRATION--"<<endl;
                a.regisstration();
                cout<<" ";
                cout<<"ACCOUNT CREATED SUCCESSFULLY!\n\n";
                break;
            case 0:
                goto F;
                break;
            default:
                cout<<"Invalid Choice please re-enter your choice"<<endl;
                break;
        }

        }
        break;
    case 2:
        cout<<"===TEACHER PORTAL==="<<endl;
        while(true)
        {
            cout<<"1.LOGIN"<<endl;
            cout<<"2.REGISTRATION"<<endl;
            cout<<"0.EXIT"<<endl;
            cout<<"  "<<endl;
            cout<<"CHOICE:"<<endl;
            cin>>choice5;
            DOOL:switch(choice5)
            {
            case 1:
                cout<<"--LOGIN--"<<endl;
                cout<<"USERNAME:";
                cin>>tun;
                cout<<"PASSWORD:";
                cin>>tps;
                if(t1.t1_uname==tun&&t1.t1_password==tps)
                {
                    cout<<"LOGIN SUCCESSFULLY...!"<<endl;
                    cout<<"WELCOME TEACHER!.."<<endl;
                    cout<<"   "<<endl;
                    cout<<"<Teacher Portal>"<<endl;
                    cout<<"1.Select Subject"<<endl;
                   // cout<<"2.Add Marks"<<endl;
                    cout<<"2.Result"<<endl;
                    cout<<"0.LogOut"<<endl;
                    cout<<""<<endl;
                    cout<<"CHOICE:"<<endl;
                    cin>>choice7;
                    cout<<""<<endl;
                SSUB:switch(choice7)
                    {
                    case 1:
                    GGGG: while(1)
                        {
                        cout<<"-SELECT SUBJECT-"<<endl;
                        cout<<"1.MA-102"<<endl;
                        cout<<"2.EN-102"<<endl;
                        cout<<"3.CS-111"<<endl;
                        cout<<"4.HS-107"<<endl;
                        cout<<"5.MT-101"<<endl;
                        cout<<"0.MENU"<<endl;
                        cout<<""<<endl;
                        cout<<"CHOICE:";
                        cin>>choice7;
                        switch(choice7)
                        {
                      case 1:
                          cout<<"Welcome Teacher"<<endl;
                          cout<<"Subject:MA-102"<<endl;
                          cout<<"1.Add"<<endl;
                          cout<<"2.Update"<<endl;
                          cout<<"0.Back Menu"<<endl;
                          cout<<""<<endl;
                          cout<<"CHOICE:"<<endl;
                          cin>>choice7;
                          cout<<"ok.."<<endl;
                          cout<<""<<endl;
                          switch(choice7)
                          {
                          case 1:
                              cout<<"Subject:MA-102"<<endl;
                              cout<<"::ADD MARKS::"<<endl;
                              cout<<"Enter Roll No:"<<endl;
                              cin>>id;
                              u1=0;
                                    for(k=0;k<l;k++)
                                    {
                                        u1++;

                                        if(a1[k].student_id==id)
                                    {


                                    found=1;
                                    for (j=k;j<u1;j++)
                                        {
                              cout<<"Internal 20 out of:"<<endl;
                              cin>>a1[k].ima;
                              cout<<"On Paper 80 out of:"<<endl;
                              cin>>a1[k].ma;
                                        }
                                    }
                                    else
                                    {
                                        cout<<"Roll No does't found"<<endl;
                                    }
                                    }
                            break;
                          case 2:
                              cout<<"Subject:MA-102"<<endl;
                              cout<<"::UPDATE MARKS"<<endl;
                              cout<<"Enter Roll No:"<<endl;
                              cin>>id;
                              u1=0;
                                    for(k=0;k<l;k++)
                                    {
                                        u1++;

                                        if(a1[k].student_id==id)
                                    {


                                    found=1;
                                    for (j=k;j<u1;j++)
                                        {
                              cout<<"Internal 20 out of:"<<endl;
                              cin>>a1[k].ima;
                              cout<<"On Paper 80 out of:"<<endl;
                              cin>>a1[k].ma;
                                        }
                                    }
                                    else
                                    {
                                        cout<<"Roll No does't found"<<endl;
                                    }
                                    }
                            break;
                          case 0:
                              goto SSUB;
                            break;
                          default:
                              cout<<"Invalid Choice please re-enter your choice"<<endl;
                            break;
                          }
                          cout<<""<<endl;
                        break;
                      case 2:
                          cout<<"Welcome Teacher"<<endl;
                          cout<<"Subject:EN-102"<<endl;
                          cout<<"1.Add"<<endl;
                          cout<<"2.Update"<<endl;
                          cout<<"0.Back Menu"<<endl;
                          cout<<""<<endl;
                          cout<<"CHOICE:"<<endl;
                          cin>>choice7;
                          cout<<"ok.."<<endl;
                          cout<<""<<endl;
                          switch(choice7)
                          {
                          case 1:
                              cout<<"Subject:EN-102"<<endl;
                              cout<<"::ADD MARKS::"<<endl;
                              cout<<"Enter Roll No:"<<endl;
                              cin>>id;
                              u1=0;
                                    for(k=0;k<10;k++)
                                    {
                                        u1++;

                                        if(a1[k].student_id==id)
                                    {


                                    found=1;
                                    for (j=k;j<u1;j++)
                                        {
                              cout<<"Internal 20 out of:"<<endl;
                              cin>>a1[k].ien;
                              cout<<"On Paper 80 out of:"<<endl;
                              cin>>a1[k].en;
                                        }
                                    }
                                    else
                                    {
                                        cout<<"Roll No does't found"<<endl;
                                    }
                                    }
                            break;
                          case 2:
                              cout<<"Subject:EN-102"<<endl;
                              cout<<"::UPDATE MARKS"<<endl;
                              cout<<"Enter Roll No:"<<endl;
                              cin>>id;
                              u1=0;
                                    for(k=0;k<l;k++)
                                    {
                                        u1++;

                                        if(a1[k].student_id==id)
                                    {


                                    found=1;
                                    for (j=k;j<u1;j++)
                                        {
                              cout<<"Internal 20 out of:"<<endl;
                              cin>>a1[k].ien;
                              cout<<"On Paper 80 out of:"<<endl;
                              cin>>a1[k].en;
                                        }
                                    }
                                    else
                                    {
                                        cout<<"Roll No does't found"<<endl;
                                    }
                                    }
                            break;
                          case 0:
                              goto SSUB;
                            break;
                          default:
                              cout<<"Invalid Choice please re-enter your choice"<<endl;
                            break;
                          }
                        break;
                      case 3:
                          cout<<"Welcome Teacher"<<endl;
                          cout<<"Subject:CS-111"<<endl;
                          cout<<"1.Add"<<endl;
                          cout<<"2.Update"<<endl;
                          cout<<"0.Back Menu"<<endl;
                          cout<<""<<endl;
                          cout<<"CHOICE:"<<endl;
                          cin>>choice7;
                          cout<<"ok.."<<endl;
                          cout<<""<<endl;
                          switch(choice7)
                          {
                          case 1:
                              cout<<"Subject:CS-111"<<endl;
                              cout<<"::ADD MARKS::"<<endl;
                              cout<<"Enter Roll No:"<<endl;
                              cin>>id;
                              u1=0;
                                    for(k=0;k<l;k++)
                                    {
                                        u1++;

                                        if(a1[k].student_id==id)
                                    {


                                    found=1;
                                    for (j=k;j<u1;j++)
                                        {
                              cout<<"Internal 20 out of:"<<endl;
                              cin>>a1[k].ics;
                              cout<<"On Paper 80 out of:"<<endl;
                              cin>>a1[k].cs;
                                        }
                                    }
                                    else
                                    {
                                        cout<<"Roll No does't found"<<endl;
                                    }
                                    }
                            break;
                          case 2:
                              cout<<"Subject:CS-111"<<endl;
                              cout<<"::UPDATE MARKS"<<endl;
                              cout<<"Enter Roll No:"<<endl;
                              cin>>id;
                              u1=0;
                                    for(k=0;k<l;k++)
                                    {
                                        u1++;

                                        if(a1[k].student_id==id)
                                    {


                                    found=1;
                                    for (j=k;j<u1;j++)
                                        {
                              cout<<"Internal 20 out of:"<<endl;
                              cin>>a1[k].ics;
                              cout<<"On Paper 80 out of:"<<endl;
                              cin>>a1[k].cs;
                                        }
                                    }
                                    else
                                    {
                                        cout<<"Roll No does't found"<<endl;
                                    }
                                    }
                            break;
                          case 0:
                              goto SSUB;
                            break;
                          default:
                              cout<<"Invalid Choice please re-enter your choice"<<endl;
                            break;
                          }
                        break;
                      case 4:
                          cout<<"Welcome Teacher"<<endl;
                          cout<<"Subject:HS-107"<<endl;
                          cout<<"1.Add"<<endl;
                          cout<<"2.Update"<<endl;
                          cout<<"0.Back Menu"<<endl;
                          cout<<""<<endl;
                          cout<<"CHOICE:"<<endl;
                          cin>>choice7;
                          cout<<"ok.."<<endl;
                          cout<<""<<endl;
                          switch(choice7)
                          {
                          case 1:
                              cout<<"Subject:HS-107"<<endl;
                              cout<<"::ADD MARKS::"<<endl;
                              cout<<"Enter Roll No:"<<endl;
                              cin>>id;
                              u1=0;
                                    for(k=0;k<l;k++)
                                    {
                                        u1++;

                                        if(a1[k].student_id==id)
                                    {


                                    found=1;
                                    for (j=k;j<u1;j++)
                                        {
                              cout<<"Internal 20 out of:"<<endl;
                              cin>>a1[k].ihs;
                              cout<<"On Paper 80 out of:"<<endl;
                              cin>>a1[k].hs;
                                        }
                                    }
                                    else
                                    {
                                        cout<<"Roll No does't found"<<endl;
                                    }
                                    }
                            break;
                          case 2:
                              cout<<"Subject:HS-107"<<endl;
                              cout<<"::UPDATE MARKS::"<<endl;
                              cout<<"Enter Roll No:"<<endl;
                              cin>>id;
                              u1=0;
                                    for(k=0;k<l;k++)
                                    {
                                        u1++;

                                        if(a1[k].student_id==id)
                                    {


                                    found=1;
                                    for (j=k;j<u1;j++)
                                        {
                              cout<<"Internal 20 out of:"<<endl;
                              cin>>a1[k].ihs;
                              cout<<"On Paper 80 out of:"<<endl;
                              cin>>a1[k].hs;
                                        }
                                    }
                                    else
                                    {
                                        cout<<"Roll No does't found"<<endl;
                                    }
                                    }
                            break;
                          case 0:
                              goto SSUB;
                            break;
                          default:
                              cout<<"Invalid Choice please re-enter your choice"<<endl;
                            break;
                          }
                        break;
                      case 5:
                          cout<<"Welcome Teacher"<<endl;
                          cout<<"Subject:MT-101"<<endl;
                          cout<<"1.Add"<<endl;
                          cout<<"2.Update"<<endl;
                          cout<<"0.Back Menu"<<endl;
                          cout<<""<<endl;
                          cout<<"CHOICE:"<<endl;
                          cin>>choice7;
                          cout<<"ok.."<<endl;
                          cout<<""<<endl;
                          switch(choice7)
                          {
                          case 1:
                              cout<<"Subject:MT-101"<<endl;
                              cout<<"::ADD MARKS::"<<endl;
                              cout<<"Enter Roll No:"<<endl;
                              cin>>id;
                              u1=0;
                                    for(k=0;k<l;k++)
                                    {
                                        u1++;

                                        if(a1[k].student_id==id)
                                    {


                                    found=1;
                                    for (j=k;j<u1;j++)
                                        {
                              cout<<"Internal 20 out of:"<<endl;
                              cin>>a1[k].imt;
                              cout<<"On Paper 80 out of:"<<endl;
                              cin>>a1[k].mt;
                                        }
                                    }
                                    else
                                    {
                                        cout<<"Roll No does't found"<<endl;
                                    }
                                    }
                            break;
                          case 2:
                              cout<<"Subject:MT-101"<<endl;
                              cout<<"::UPDATE MARKS"<<endl;
                              cout<<"Enter Roll No:"<<endl;
                              cin>>id;
                              u1=0;
                                    for(k=0;k<l;k++)
                                    {
                                        u1++;

                                        if(a1[k].student_id==id)
                                    {


                                    found=1;
                                    for (j=k;j<u1;j++)
                                        {
                              cout<<"Internal 20 out of:"<<endl;
                              cin>>a1[k].imt;
                              cout<<"On Paper 80 out of:"<<endl;
                              cin>>a1[k].mt;
                                        }
                                    }
                                    else
                                    {
                                        cout<<"Roll No does't found"<<endl;
                                    }
                                    }
                            break;
                          case 0:
                              goto SSUB;
                            break;
                          default:
                              cout<<"Invalid Choice please re-enter your choice"<<endl;
                            break;
                          }
                        break;
                      case 0:
                          goto GGGG;
                        break;
                      default:
                        break;
                        }
                        }
                        break;
                    case 2:
                        cout<<"--RESULT--"<<endl;
                        break;
                    case 0:
                        //cout<<"--
                        goto DOOL;
                        break;
                    default:
                        cout<<"Invalid Choice please re-enter your choice"<<endl;
                        break;
                    }
                    cout<<""<<endl;


                }
                else
                    {
                    cout<<"Incorrect UserName or Password"<<endl;
                }
                break;
            case 2:
                cout<<"--REGISTRATION--"<<endl;
                t1.tregisstration();
                cout<<"Account Created Successfullt!"<<endl;
                break;
            case 0:
                goto F;
                break;
            default:
                cout<<"Invalid Choice please re-enter your choice"<<endl;
                break;
            }
        }
        break;
    case 3:
        cout<<"===STUDENT PORTAL==="<<endl;
        break;
    case 4:
        cout<<"===RESULT PORTAL==="<<endl;
        break;
    default:
        cout<<"Invalid Choice please re-enter your choice"<<endl;
        break;
    }
    }

    return 0;
}