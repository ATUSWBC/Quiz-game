#include<iostream>
#include<conio.h>
#include<string>
#include<fstream>
#include<cctype>
using namespace std;
bool attemp1=false;
bool attemp2=false;
bool attemp3=false;
bool isvalid=false;
 string first_name,last_name,password,email,blood_group,digits,name,pass,email1,password1,ans,correctoption,correctoption2,correctoption3,a,b,c,pass1; int score,score1,score2,score3,score4;
   char choice ,choose1;
   string cnic,cnic1;
struct Question{
string question1,question2,question3,optionA,optionB,optionC,optionD,correctoption,optionA2,optionB2,optionC2,optionD2,correctoption2,optionA3,optionB3,optionC3,optionD3,correctoption3;
};
string hidepassword(){
    string password;
    char ch;
    while((ch=getch())!=13){
        if(ch==8){
            if(!password.empty()){
                password.pop_back();
                cout<<"\b \b";
            }
        }
         else{
                password+=ch;
                cout<<"*";
            }
    }
    cout<<endl;
            return password;
}
string hpassword(){
    string pass1;
    char ch;
    while((ch=getch())!=13){
        if(ch==8){
            if(!pass1.empty()){
                pass1.pop_back();
                cout<<"\b \b";
            }
        }
         else{
                pass1+=ch;
                cout<<"*";
            }
    }
    cout<<endl;
            return pass1;
}
bool valid(string email)
{
    if((email.length())<5)
    {
        return false;
    }
        size_t at_r=0,dot=0;
    for(size_t i=0;i<email.length();i++)
    {
        if(email[i]==64)
        {
        at_r=i;
        }
        else if(email[i]==46)
        {
            dot=i;
        }
    }
    if(at_r<1||dot<at_r+2||dot==email.length()-1)
    {
        return false;
    }
    string domain =email.substr(at_r+1,dot-at_r-1);
    string extension=email.substr(dot+1);
    if(domain!="gmail")
    {
        return false;
    }
    if(extension!="com")
    {
        return false;
    }

    return true;
    }
bool log_in();
 bool valid_cnic(string cnic)
  {
      if(cnic.length()>13)
      {
          return false;
      }
      for(size_t i=0;i<cnic.length();i++)
      {
          char ch=cnic[i];
          if(!isdigit(ch))
          {
              return false;
          }
      }
    return true;
  }
  bool Name(string first_name)
  {
      if((first_name.length())<1)
      {
          return false;
      }
      for(size_t i=0;i<first_name.length();i++)
      {
          char name=first_name[i];
          if(isdigit(name))
          {
              cout<<"Invalid Name"<<endl;
              return false;
          }
      }
      return true;
  }
  bool Name1(string last_name)
  {
      if((last_name.length())<0)
      {
          cout<<"Invalid Name"<<endl;
          return false;
      }
      for(size_t i=0;i<last_name.length();i++)
      {
          char name=last_name[i];
          if(isdigit(name))
          {
              cout<<"Invalid Name"<<endl;
              return false;
          }
      }
      return true;
  }
bool forget()
{
    while(true)
    {
     cout<<"\n if you forget press 1 for details\n\n";
        cin>>b;
        if(b=="1")
        {
            cout<<"Enter your CNIC :";
            cin>>cnic1;
            cout<<"Enter email"<<endl;
             cin>>email1;
            if(cnic1==cnic&&email1==email)
            {
                 cout<<"\n\n\t\t\t\t********Registered User Details********\t\t\t\t"<<endl;
                cout<<"first_name:"<<first_name<<endl<<endl<<"last_name:"<<last_name<<endl<<endl<<"email:"<<email
                <<endl<<endl<<"password :"<<password<<endl<<endl;
                 return true;
            }
                else  if(cnic1!=cnic&&email1!=email)
                    {
                cout<<"\n\n\t\t\t\t********** Invalid CNIC and E-MAIL **********\n\n";
                return false;
                    }

                }
        else
        {
            cout<<"Invalid number"<<endl;
            return false;
        }
        break;
    }
    return true;
}
        void menu()
        {
             if(name==first_name&&pass==password)
             {
        cout<<"\t\t\t\t\t****************************************\t\t\t\t\t"<<endl;
    cout<<"\t\t\t\t **********Welcome To Menu Of Quiz Game*************\t\t\t\t\t"<<endl;
    cout<<"\t\t\t\t\t****************************************\t\t\t\t\t"<<endl;
    cout<<"1-View Registeration"<<endl<<endl;
    cout<<"2-Add New Question"<<endl<<endl;
     cout<<"3-Start Quiz"<<endl<<endl;
     cout<<"4-View Score"<<endl<<endl;
    cout<<"5-Exit Game"<<endl<<endl;
    cout<<"Enter your choice";
    cin>>choice;
    }
        }
        void see_pass();
        bool con_pass()
    {
        while(true){
    if(pass1==password)
    {
    cout<<"Password Macthed"<<endl;
    return true;
    }
    else
    {
    cout<<"Password Not Matched . Please Enter Password Again :"<<endl;
        hpassword();
  return false;
    }
    return true;
        }
        }
void see_pass()
{
    cout<<"Press 1 To See Your Entered Password :";
    cin>>a;
if(a=="1")
{
    cout<<"Your Entered Password ="<<password<<endl;
}
else
{
    cout<<"Invalid number"<<endl;
    see_pass();
}
   }

void reg_user(){
    cout<<"\t\t\t\t\t****************************************\t\t\t\t\t"<<endl;
    cout<<"\t\t\t\t\t********Welcome To Quiz Game************\t\t\t\t\t"<<endl;
    cout<<"\t\t\t\t\t****************************************\t\t\t\t\t"<<endl;
    cout<<endl<<endl<<"\t\t\t\t********Enter Requirements For Registration*********"<<endl<<endl;
do
    {
        cout<<"Enter First name:"<<endl;
        getline(cin,first_name);

    }while(!Name(first_name));
    do
    {
        cout<<"Enter Last name:"<<endl;
        getline(cin,last_name);

    }while(!Name1(last_name));
    do{
     cout<<"Enter email :"<<endl;
    cin>>email;
    if(!valid(email))
    {
        cout<<"invalid email"<<endl;
    }
 }while(!valid(email));
 while(!isvalid){
cout<<"Enter blood group :"<<endl;
cin>>blood_group;
      if(blood_group=="O+"||blood_group=="O-")
      {
          cout<<"Blood Group Matched"<<endl;
          isvalid= true;
      }
       else if  (blood_group=="AB+"||blood_group=="AB-")
         {
             cout<<"Blood Group Matched"<<endl;
             isvalid= true;
         }
        else if (blood_group=="B+"||blood_group=="B-")
         {
             cout<<"Blood Group Matched"<<endl;
              isvalid= true;
         }
         else if(blood_group=="A+"||blood_group=="A-")
      {
          cout<<"Blood Group Matched"<<endl;
          isvalid= true;
      }
      else
      {
          cout<<"Invalid Blood Group"<<endl;
          isvalid= false;
      }
 }
cout<<"Enter password :";
password=hidepassword();
cout<<"Enter confirmed password :";
pass1=hidepassword();
con_pass();
see_pass();
    do{
    cout<<"Enter CNIC Number Without dash or hyphen sign :"<<endl;
    cin>>cnic;
    if(!valid_cnic(cnic))
    {
        cout<<"invalid cnic"<<endl;
    }
    else{
        cout<<"\n\n\t\t\t\t********Registered Successfully********\t\t\t\t\n\n";
    }
    }while(!valid_cnic(cnic));
}
bool log_in()
{
    bool login=false;
    while(!login){
     cout<<endl<<endl<<"Enter Requirements For Login Page"<<endl<<endl;
     cout<<"Enter Your first_name :"<<endl;
     cin.ignore();
    getline(cin,name);
    cout<<"Enter password :";
    pass=hidepassword();
     if(name==first_name&&pass==password)
     {
         cout<<endl;
         cout<<"\n\n\t\t\t\t********* LogIn Successfully *********\n"<<endl<<endl;
         login= true;
         break;
     }
     else
    {
        system("cls");
       cout<<"\t************************\n\tYou are not Registered .\n\t**********************"<<endl<<endl;
       forget();
    }
}
return login;
}
    void view_reg(){
     cout<<"\n\n\t\t\t\t********Registered User Details********\t\t\t\t"<<endl;
    cout<<"first_name:"<<first_name<<endl<<endl<<"last_name:"<<last_name<<endl<<endl<<"email:"<<email<<endl<<endl<<"password :"<<password<<endl<<endl;
}
void add_question(){
    cout<<"\t\t||************************************************************||\n\n\t\tFor Password encrypt the word QUIZ using caesar cipher method\n\n\t\t||************************************************************||\n\n\t\t"<<endl;
    cout<<"To Access Add New Question\n\n";
    cout<<"Enter Password :";
    password1=hidepassword();
Question q;
if(password1=="TXLC")
{
    Question q;
    cout<<"/n Choose A Subject in which you want to add a question"<<endl;
      cout<<"1-Computer"<<endl;
             cout<<endl;
            cout<<"2-Math"<<endl;
             cout<<endl;
            cout<<"3-Knowledge"<<endl;
             cout<<endl;
              cout<<"4-Exit"<<endl;
             cout<<endl;
            cout<<"Enter your choice ";
            cin>>choose1;
            if(choose1!='1'&&choose1!='2'&&choose1!='3'&&choose1!='4')
            {
                while(choose1!='1'&&choose1!='2'&&choose1!='3'&&choose1!='4')
                {

                cout<<"Invalid choice please Enter from Given options :";
                cout<<"Enter your choice ";
                cin>>choose1;
                }
            }
            if(choose1=='1'){
    system("cls");
    cout<<"\t\tUse These keywords for the validity of your question \n \t\t algorithm,programming,database,computer,software,keyboard,mouse"<<endl;
cout<<"   **************\n ||enter question:||\n   **************\n";
cin.ignore();
getline(cin,q.question1);
string keywords[]={"algorithm","programming","database","computer","software","keyboard","mouse"};
    bool isValid=false;
    for(const auto&keyword : keywords)
    {
        if(q.question1.find(keyword)!=string::npos){
            isValid=true;
            break;
        }
    }
    if(!isValid)
    {
        cout<<"not related to computer subject"<<endl;
    }
    else if(isValid)
    {
cout<<"Option A:";getline(cin,q.optionA);
cout<<"Option B:";getline(cin,q.optionB);
cout<<"Option C:";getline(cin,q.optionC);
cout<<"Option D:";getline(cin,q.optionD);
cout<<"enter correct option As(A/B/C/D):";
getline(cin,correctoption);
ofstream file("q.question1.txt");
file<<q.question1<<endl<<q.optionA<<endl<<q.optionB<<endl<<q.optionC<<endl<<q.optionD<<endl;
    file.close();
    cout<<endl;
    cout<<"\t\t\t\t********question added successfully********\t\t\t\t\n\n"<<endl;
            }
}
    else if(choose1=='2')
    {
        system("cls");
         cout<<"\t\tUse These keywords for the validity of your question \n \t\talgebra,geometry,calculus,statistics,probability,mathematics,equation,formula,theorem,proof"<<endl;
cout<<"   **************\n ||enter question:||\n   **************\n";
cin.ignore();
getline(cin,q.question2);
string keywords[]={"algebra","geometry","calculus","statistics","probability","mathematics","equation","formula","theorem","proof"};
    bool isValid=false;
    for(const auto&keyword : keywords)
    {
        if(q.question2.find(keyword)!=string::npos){
            isValid=true;
            break;
        }
    }
    if(!isValid)
    {
        cout<<"not related to Math subject"<<endl;
    }
    else if(isValid)
    {
cout<<"Option A:";getline(cin,q.optionA2);
cout<<"Option B:";getline(cin,q.optionB2);
cout<<"Option C:";getline(cin,q.optionC2);
cout<<"Option D:";getline(cin,q.optionD2);
cout<<"enter correct option As(A/B/C/D):";
getline(cin,correctoption2);
ofstream file("q.question2.txt");
file<<q.question2<<endl<<q.optionA2<<endl<<q.optionB2<<endl<<q.optionC2<<endl<<q.optionD2<<endl;
    file.close();
    cout<<endl;
    cout<<"\t\t\t\t********question added successfully********\t\t\t\t\n\n"<<endl;
            }
}
    else if(choose1=='3')
    {
        system("cls");
         cout<<"\t\tUse These keywords for the validity of your question \n \t\t islam,quran,hadith,allah,sunah,pakistan,mountain,river,climate,natural,deserts,forests,coastal area"<<endl;
cout<<"   **************\n ||enter question:||\n   **************\n";
cin.ignore();
getline(cin,q.question3);
string keywords[]={"islam","quran","hadith","allah","sunah","pakistan","mountain","river","climate","natural","deserts","forests","coastal area"};
    bool isValid=false;
    for(const auto&keyword : keywords)
    {
        if(q.question3.find(keyword)!=string::npos){
            isValid=true;
            break;
        }
    }
    if(!isValid)
    {
        cout<<"not related to Knowledge subject"<<endl;
    }
    else if(isValid)
    {
         bool attemp=false;
cout<<"Option A:";getline(cin,q.optionA3);
cout<<"Option B:";getline(cin,q.optionB3);
cout<<"Option C:";getline(cin,q.optionC3);
cout<<"Option D:";getline(cin,q.optionD3);
cout<<"enter correct option As(A/B/C/D):";
getline(cin,correctoption3);
ofstream file("q.question3.txt");
file<<q.question3<<endl<<q.optionA3<<endl<<q.optionB3<<endl<<q.optionC3<<endl<<q.optionD3<<endl;
    file.close();
    cout<<endl;
    cout<<"\t\t\t\t********question added successfully********\t\t\t\t\n\n"<<endl;
            }
}
            }
else
{
    cout<<endl;
    cout<<"Incorrect Password.Try Again :)"<<endl<<endl;
}
}
void view_question();
void start_quiz(){
    char answer,choose;
            cout<<"\t\t\t****************************\t\t\t"<<endl;cout<<endl;
            cout<<"\t\t\t****** Quiz is Started ******\t\t\t"<<endl;cout<<endl;
            cout<<"\t\t\t****************************\t\t\t"<<endl;
             cout<<endl;
            cout<<"Choose a Subject"<<endl;
             cout<<endl;
            cout<<"1-Computer"<<endl;
             cout<<endl;
            cout<<"2-Math"<<endl;
             cout<<endl;
            cout<<"3-Knowledge"<<endl;
             cout<<endl;
              cout<<"4-Exit"<<endl;
             cout<<endl;
            cout<<"Enter your choice ";
            cin>>choose;
            if(choose!='1'&&choose!='2'&&choose!='3'&&choose!='4')
            {
                while(choose!='1'&&choose!='2'&&choose!='3'&&choose!='4')
                {

                cout<<"Invalid choice please Enter from Given options :";
                cout<<"Enter your choice ";
                cin>>choose;
                }
            }
           if(choose=='1')
            { system("cls");
                cout<<"\n\n\t\t\t\t********Subject Computer********\t\t\t\t"<<endl;
                 cout<<endl;
                cout<<"Question no.1"<<endl;
                 cout<<endl;
                cout<<"What data type is used for decimal numbers"<<endl;
                 cout<<endl;
                cout<<"a-int"<<endl;
                cout<<"b-char"<<endl;
                cout<<"c-float"<<endl;
                cout<<"d-bool"<<endl;
                 cout<<endl;
                cout<<"Enter your answer = ";
                cin>>answer;
                if(answer=='c'||answer=='C')
				{ cout<<endl;
                	cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
                	 cout<<endl;
                    score1=score1+1;
					}
                else if(answer!='a'&&answer!='b'&&answer!='c'&&answer!='d'&&answer!='A'&&answer!='B'&&answer!='C'&&answer!='D')
                {
                cout<<"invalid character.Please Enter answer from above option"<<endl;
                cout<<endl;
                cout<<"Try Again."<<endl;
                cout<<endl;
                cout<<"What data type is used for decimal numbers"<<endl;
                cout<<endl;
                cout<<"a-int"<<endl;
                cout<<"b-char"<<endl;
                cout<<"c-float"<<endl;
                cout<<"d-bool"<<endl;
                 cout<<endl;
                cout<<"Enter your answer = ";
                cin>>answer;
                 if(answer=='c'||answer=='C')
				 {
				 	 cout<<endl;
				 	cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
				 	 cout<<endl;
                score1=score1+1;
            }

                else
                {
                   cout<<endl;  cout<<"   **************\n ||wrong answer||\n   **************\n"<<endl;}}
                   else{
                  cout<<endl;   cout<<"   **************\n ||wrong answer||\n   **************\n"<<endl;}
                     cout<<endl;
                   cout<<"Question no.2"<<endl;
                    cout<<endl;
                cout<<"What does CPU stands?"<<endl;
                 cout<<endl;
                cout<<"a- Central Processing Unit"<<endl;
                cout<<"b-Computer Processing Unit"<<endl;
                cout<<"c-Non Of These"<<endl;
                cout<<"d-Computer Performance Unit"<<endl;
                 cout<<endl;
                cout<<"Enter your answer = ";
                cin>>answer;
                if(answer=='a'||answer=='A')
				{
					 cout<<endl;
				cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
				 cout<<endl;
                    score1=score1+1;
                }
                else if(answer!='a'&&answer!='b'&&answer!='c'&&answer!='d'&&answer!='A'&&answer!='B'&&answer!='C'&&answer!='D')
                {
                    cout<<"invalid character.Please Enter answer from above option"<<endl;
                     cout<<endl;
                      cout<<"Try Again."<<endl;
                       cout<<endl;
                      cout<<"What does CPU stands?"<<endl;
                       cout<<endl;
                cout<<"a- Central Processing Unit"<<endl;
                cout<<"b-Computer Processing Unit"<<endl;
                cout<<"c-Non Of These"<<endl;
                cout<<"d-Computer Performance Unit"<<endl;
                 cout<<endl;
                cout<<"Enter your answer = ";
                cin>>answer;
                if(answer=='a'||answer=='A')
				{
					 cout<<endl;
					cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
					 cout<<endl;
                    score1=score1+1;
                }
                else{
                  cout<<endl;   cout<<"   **************\n ||wrong answer||\n   **************\n"<<endl;}
                }
                else{
                  cout<<endl;   cout<<"   **************\n ||wrong answer||\n   **************\n"<<endl;}
                     cout<<endl;
                     cout<<"Question no.3"<<endl;
                      cout<<endl;
                cout<<"Which programming language is used for developing Android apps?"<<endl;
                 cout<<endl;
                cout<<"a- C++"<<endl;
                cout<<"b-Java"<<endl;
                cout<<"c-Non Of These"<<endl;
                cout<<"d-Python"<<endl;
                 cout<<endl;
                cout<<"Enter your answer = ";
                cin>>answer;
                if(answer=='b'||answer=='B')
				{
					 cout<<endl;
					cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
					 cout<<endl;
                    score1=score1+1;
                      cout<<endl;cout<<"   \t\t\t\t*******************\n \t\t\t\t||First Quiz Completed||\n   \t\t\t\t*******************\n"<<endl;
                 cout<<"\n\n\t\t\t\t******** For Extra 5 Marks Answer Added Question After Quiz********\t\t\n\n"<<endl;
                 Question q;
     cout<<"\t\t||************************************************************||\n\n\t\tFor Password encrypt the word GAME using caesar cipher method\n\n\t\t||************************************************************||\n\n\t\t"<<endl;
    cout<<"To Access View Question And For 5 Extra Marks \n\n";
    cout<<"Enter Password :";
    password1=hidepassword();
    string c_op=correctoption;
if(password1=="JDPH")
{
    system("cls");
    ifstream file("q.question1.txt");
    string line;
    while(getline(file,line)){
        cout<<line<<endl;
       
    }
    if(!attemp1){
     cout<<"Enter correct option As(A/B/C/D):";
     cin.ignore();
    getline(cin,ans);
    attemp1=true;
    if(ans==c_op)
    {
        cout<<endl;cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
				  	cout<<endl;
                    score4=score4+5;
                    cout<<"Woww... You Earn 5 Extra Marks"<<endl;
    }
    else{
                  cout<<endl;   cout<<"  **************\n ||wrong answer||\n   **************\n"<<endl;}
                    cout<<endl;
    }
    else{
        cout<<"Question is attemted First Exit Game and Add New Question"<<endl;
    }
}
 else 
    {
        cout<<"Wrong Password.Try Again"<<endl;
    }
                 start_quiz();
            }
                else if(answer!='a'&&answer!='b'&&answer!='c'&&answer!='d'&&answer!='A'&&answer!='B'&&answer!='C'&&answer!='D')
                {
                    cout<<"invalid character.Please Enter answer from above option"<<endl;
                     cout<<endl;
                      cout<<"Try Again."<<endl;
                       cout<<endl;
                      cout<<"Question no.3"<<endl;
                       cout<<endl;
                cout<<"Which programming language is used for developing Android apps?"<<endl;
                 cout<<endl;
                cout<<"a- C++"<<endl;
                cout<<"b-Java"<<endl;
                cout<<"c-Non Of These"<<endl;
                cout<<"d-Python"<<endl;
                 cout<<endl;
                cout<<"Enter your answer = ";
                cin>>answer;
                 if(answer=='b'||answer=='B')
                 {
                 	 cout<<endl;
					cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
					 cout<<endl;
                    score1=score1+1;
                      cout<<endl; cout<<endl;cout<<"   \t\t\t\t*******************\n \t\t\t\t||First Quiz Completed||\n   \t\t\t\t*******************\n"<<endl;
                 cout<<"\n\n\t\t\t\t******** For Extra 5 Marks Answer Added Question After Quiz********\t\t\t\t"<<endl;
                 Question q;
     cout<<"\t\t||************************************************************||\n\n\t\tFor Password encrypt the word GAME using caesar cipher method\n\n\t\t||************************************************************||\n\n\t\t"<<endl;
    cout<<"To Access View Question And For 5 Extra Marks \n\n";
    cout<<"Enter Password :";
    password1=hidepassword();
    string c_op=correctoption;
if(password1=="JDPH")
{
    system("cls");
    ifstream file("q.question1.txt");
    string line;
    while(getline(file,line)){
        cout<<line<<endl;
    }
    if(!attemp1)
    {
    cout<<"Enter correct option As(A/B/C/D):";
     cin.ignore();
    getline(cin,ans);
    attemp1=true;
    if(ans==c_op)
    {
        cout<<endl;cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
				  	cout<<endl;
                    score4=score4+5;
                    cout<<"Woww... You Earn 5 Extra Marks"<<endl;
    }
    else{
                 
        cout<<endl;   cout<<"  **************\n ||wrong answer||\n   **************\n"<<endl;}
    }
    else{
        cout<<"Question is attemted First Exit Game and Add New Question"<<endl;
    }           
        cout<<endl;
}
     else 
    {
        cout<<"Wrong Password.Try Again"<<endl;
    }
                 start_quiz();
                }
                else{
                  cout<<endl;   cout<<"   **************\n ||wrong answer||\n   **************\n"<<endl;
                  cout<<endl; cout<<endl;cout<<"   \t\t\t\t*******************\n \t\t\t\t||First Quiz Completed||\n   \t\t\t\t*******************\n"<<endl;
                 cout<<"\n\n\t\t\t\t******** For Extra 5 Marks Answer Added Question After Quiz********\t\t\n\n"<<endl;
                 start_quiz();}
                }
                else{
                  cout<<endl;   cout<<"   **************\n ||wrong answer||\n   **************\n"<<endl;
                    cout<<endl; cout<<endl;cout<<"   \t\t\t\t*******************\n \t\t\t\t||First Quiz Completed||\n   \t\t\t\t*******************\n"<<endl;
                 cout<<"\n\n\t\t\t\t******** For Extra 5 Marks Answer Added Question After Quiz********\t\t\n\n"<<endl;
                 start_quiz();}
                }
          else if(choose=='2')
            {
                 system("cls");
                cout<<"\n\n\t\t\t\t********Subject Math********\t\t\t\t"<<endl;
                 cout<<endl;
                cout<<"Question no.1"<<endl;
                 cout<<endl;
                cout<<"Ek rectangle ka length 8 cm aur width 5 cm hai. Uska area kya hai?"<<endl;
                 cout<<endl;
                cout<<"a-40cm"<<endl;
                cout<<"b-20cm"<<endl;
                cout<<"c-10cm"<<endl;
                cout<<"d-30cm"<<endl;
                 cout<<endl;
                cout<<"Enter your answer = ";
                cin>>answer;
                if(answer=='a'||answer=='A')
                {
                	 cout<<endl;
				cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
				 cout<<endl;
                    score2=score2+1;
					}
                else if(answer!='a'&&answer!='b'&&answer!='c'&&answer!='d'&&answer!='A'&&answer!='B'&&answer!='C'&&answer!='D')
                {
                    cout<<"invalid character.Please Enter answer from above option"<<endl;
                     cout<<endl;
                      cout<<"Try Again."<<endl;
                       cout<<endl;
                      cout<<"Ek rectangle ka length 8 cm aur width 5 cm hai. Uska area kya hai?"<<endl;
                       cout<<endl;
                cout<<"a-40cm"<<endl;
                cout<<"b-20cm"<<endl;
                cout<<"c-10cm"<<endl;
                cout<<"d-30cm"<<endl;
                 cout<<endl;
                cout<<"Enter your answer = ";
                cin>>answer;
                 if(answer=='a'||answer=='A')
                 {
                 	 cout<<endl;
				 	cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
				  cout<<endl;
                    score2=score2+1;
                }

                else{
                   cout<<endl;  cout<<"   **************\n ||wrong answer||\n   **************\n"<<endl;}}
                   else{
                  cout<<endl;   cout<<"   **************\n ||wrong answer||\n   **************\n"<<endl;}
                     cout<<endl;
                    cout<<"Question no.2"<<endl;
                   cout<<endl;
                cout<<"Ek car 250 km 5 ghanton mein cover karti hai. Uski average speed kya hai?"<<endl;
                 cout<<endl;
                cout<<"a-40km/h"<<endl;
                cout<<"b-20km/h"<<endl;
                cout<<"c-50km/h"<<endl;
                cout<<"d-30km/h"<<endl;
                 cout<<endl;
                cout<<"Enter your answer = ";
                cin>>answer;
                if(answer=='c'||answer=='C')
                {
                	 cout<<endl;
					cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
					 cout<<endl;
                    score2=score2+1;
                }
                else if(answer!='a'&&answer!='b'&&answer!='c'&&answer!='d'&&answer!='A'&&answer!='B'&&answer!='C'&&answer!='D')
                {
                    cout<<"invalid character.Please Enter answer from above option"<<endl;
                     cout<<endl;
                      cout<<"Try Again."<<endl;
                       cout<<endl;
                        cout<<"Ek car 250 km 5 ghanton mein cover karti hai. Uski average speed kya hai?"<<endl;
                         cout<<endl;
                cout<<"a-40km/h"<<endl;
                cout<<"b-20km/h"<<endl;
                cout<<"c-50km/h"<<endl;
                cout<<"d-30km/h"<<endl;
                 cout<<endl;
                cout<<"Enter your answer = ";
                cin>>answer;
                if(answer=='c'||answer=='C')
                {
                	 cout<<endl;
					cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
					 cout<<endl;
                    score2=score2+1;
                }

                else{
                  cout<<endl;   cout<<"   **************\n ||wrong answer||\n   **************\n"<<endl;}}
                  else
                  cout<<"   **************\n ||wrong answer||\n   **************\n"<<endl;
                     cout<<endl;
                   cout<<"Question no.3"<<endl;
                    cout<<endl;
                cout<<"Ek triangle ka base 6 cm aur height 8 cm hai. Uska area kya hai?"<<endl;
                 cout<<endl;
                cout<<"a-24cm"<<endl;
                cout<<"b-20cm"<<endl;
                cout<<"c-10cm"<<endl;
                cout<<"d-30cm"<<endl;
                 cout<<endl;
                cout<<"Enter your answer = ";
                cin>>answer;
                if(answer=='a'||answer=='A')
                {
                	 cout<<endl;
					cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
					 cout<<endl;
                    score2=score2+1;
                      cout<<endl; cout<<endl;cout<<"   \t\t\t\t*******************\n \t\t\t\t||Second Quiz Completed||\n   \t\t\t\t*******************\n"<<endl;
                 cout<<"\n\n\t\t\t\t******** For Extra 5 Marks Answer Added Question After Quiz********\t\t\t\t"<<endl;
                 Question q;
     cout<<"\t\t||************************************************************||\n\n\t\tFor Password encrypt the word GAME using caesar cipher method\n\n\t\t||************************************************************||\n\n\t\t"<<endl;
    cout<<"To Access View Question And For 5 Extra Marks \n\n";
    cout<<"Enter Password :";
    password1=hidepassword();
    string c_op=correctoption2;
if(password1=="JDPH")
{
    system("cls");
    ifstream file("q.question2.txt");
    string line;
    while(getline(file,line)){
        cout<<line<<endl;
    }
    if(!attemp2){
     cout<<"Enter correct option As(A/B/C/D):";
     cin.ignore();
    getline(cin,ans);
    attemp2=true;
    if(ans==c_op)
    {
        cout<<endl;cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
				  	cout<<endl;
                    score4=score4+5;
                    cout<<"Woww... You Earn 5 Extra Marks"<<endl;
    }
    else{
                  cout<<endl;   cout<<"  **************\n ||wrong answer||\n   **************\n"<<endl;}
    }
    else
    {
        cout<<"Question is attemted First Exit Game and Add New Question"<<endl;
    }  
                  cout<<endl;
}
     else 
    {
        cout<<"Wrong Password.Try Again"<<endl;
    }
                 start_quiz();
                }
                else if(answer!='a'&&answer!='b'&&answer!='c'&&answer!='d'&&answer!='A'&&answer!='B'&&answer!='C'&&answer!='D')
                {
                    cout<<"invalid character.Please Enter answer from above option"<<endl;
                    cout<<endl;
                      cout<<"Try Again."<<endl;
                      cout<<endl;
                      cout<<"Ek triangle ka base 6 cm aur height 8 cm hai. Uska area kya hai?"<<endl;
                      cout<<endl;
                cout<<"a-24cm"<<endl;
                cout<<"b-20cm"<<endl;
                cout<<"c-10cm"<<endl;
                cout<<"d-30cm"<<endl;
                cout<<endl;
                cout<<"Enter your answer = ";
                cin>>answer;
                if(answer=='a'||answer=='A')
                {
                	cout<<endl;
					cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
					cout<<endl;
                    score2=score2+1;
                    cout<<endl;cout<<"   \t\t\t\t*******************\n \t\t\t\t||Second Quiz Completed||\n   \t\t\t\t*******************\n"<<endl;
                 cout<<"\n\n\t\t\t\t******** For Extra 5 Marks Answer Added Question After Quiz********\t\t\n\n"<<endl;
                 Question q;
     cout<<"\t\t||************************************************************||\n\n\t\tFor Password encrypt the word GAME using caesar cipher method\n\n\t\t||************************************************************||\n\n\t\t"<<endl;
    cout<<"To Access View Question And For 5 Extra Marks \n\n";
    cout<<"Enter Password :";
    password1=hidepassword();
    string c_op=correctoption2;
if(password1=="JDPH")
{
    system("cls");
    ifstream file("q.question2.txt");
    string line;
    while(getline(file,line)){
        cout<<line<<endl;
         
    }
    if(!attemp2){
    cout<<"Enter correct option As(A/B/C/D):";
     cin.ignore();
    getline(cin,ans);
    attemp2=true;
    if(ans==c_op)
    {
        cout<<endl;cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
				  	cout<<endl;
                    score4=score4+5;
                    cout<<"Woww... You Earn 5 Extra Marks"<<endl;
    }
    else{
                  cout<<endl;   cout<<"  **************\n ||wrong answer||\n   **************\n"<<endl;}
    }
    else
    {
        cout<<"Question is attemted First Exit Game and Add New Question"<<endl;
    } 
                  cout<<endl;
}
     else 
    {
        cout<<"Wrong Password.Try Again"<<endl;
    }
                 start_quiz();
                }

                else{
                   cout<<endl;  cout<<"   **************\n ||wrong answer||\n   **************\n"<<endl;
                    cout<<endl;cout<<"   \t\t\t\t*******************\n \t\t\t\t||Second Quiz Completed||\n   \t\t\t\t*******************\n"<<endl;
                 cout<<"\n\n\t\t\t\t******** For Extra 5 Marks Answer Added Question After Quiz********\t\t\n\n"<<endl;
                 start_quiz();}
                   }
                   else{
                  cout<<endl;   cout<<"  **************\n ||wrong answer||\n   **************\n"<<endl;
cout<<endl;cout<<"   \t\t\t\t*******************\n \t\t\t\t||Second Quiz Completed||\n   \t\t\t\t*******************\n"<<endl;
                 cout<<"\n\n\t\t\t\t******** For Extra 5 Marks Answer Added Question After Quiz********\t\t\n\n"<<endl;
                 start_quiz();
            }
            }
             else if(choose=='3')
            {
                 system("cls");
                cout<<"\n\n\t\t\t\t********Subject Knowledge********\t\t\t\t"<<endl;
                cout<<endl;
                cout<<"Question no.1"<<endl;
                cout<<endl;
                cout<<"How many names of Prophets are revealed in Quran ?"<<endl;
                cout<<endl;
                cout<<"a-25"<<endl;
                cout<<"b-165000"<<endl;
                cout<<"c-124000"<<endl;
                cout<<"d-70"<<endl;
                cout<<endl;
                cout<<"Enter your answer = ";
                cin>>answer;
                if(answer=='a'||answer=='A')
                {
                	cout<<endl;
					cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
					cout<<endl;
                    score3=score3+1;
                }
                else if(answer!='a'&&answer!='b'&&answer!='c'&&answer!='d'&&answer!='A'&&answer!='B'&&answer!='C'&&answer!='D')
                {
                    cout<<endl; cout<<"invalid character.Please Enter answer from above option"<<endl;
                    cout<<endl;
                     cout<<"Try Again."<<endl;
                     cout<<endl;
                     cout<<"How many names of Prophets are revealed in Quran ?"<<endl;
                     cout<<endl;
                cout<<"a-25"<<endl;
                cout<<"b-165000"<<endl;
                cout<<"c-124000"<<endl;
                cout<<"d-70"<<endl;
                cout<<endl;
                cout<<"Enter your answer = ";
                cin>>answer;
                 if(answer=='a'||answer=='A')
                 {
                 	cout<<endl;
				 	cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
				 	cout<<endl;
                    score3=score3+1;
                }

                else{cout<<endl;
                    cout<<"  **************\n ||wrong answer||\n   **************\n"<<endl;}
                    }
                    else{
                  cout<<endl;   cout<<"  **************\n ||wrong answer||\n   **************\n"<<endl;}
                    cout<<endl;
                cout<<"Question no.2"<<endl;
                cout<<endl;
                cout<<"How many chapters (Surahs) in the Quran are related to Prophet Muhammad(SAW) life in Makkah"<<endl;
                cout<<endl;
                cout<<"a-48"<<endl;
                cout<<"b-86"<<endl;
                cout<<"c-93"<<endl;
                cout<<"d-114"<<endl;
                cout<<endl;
                cout<<"Enter your answer = ";
                cin>>answer;
                if(answer=='b'||answer=='B')
                {
                	cout<<endl;
					cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
					cout<<endl;
                    score3=score3+1;
                }
                else if(answer!='a'&&answer!='b'&&answer!='c'&&answer!='d'&&answer!='A'&&answer!='B'&&answer!='C'&&answer!='D')
                    {
                    cout<<"invalid character.Please Enter answer from above option"<<endl;
                    cout<<endl;
                    cout<<"Try Again."<<endl;
                    cout<<endl;
                    cout<<"How many chapters (Surahs) in the Quran are related to Prophet Muhammad(SAW) life in Makkah"<<endl;
                    cout<<endl;
                cout<<"a-48"<<endl;
                cout<<"b-86"<<endl;
                cout<<"c-93"<<endl;
                cout<<"d-114"<<endl;
                cout<<endl;
                cout<<"Enter your answer = ";
                cin>>answer;
                 if(answer=='b'||answer=='B')
                 {
                 	cout<<endl;
				 	cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
				 	cout<<endl;
                    score3=score3+1;
                }

                else{
                    cout<<endl; cout<<"  **************\n ||wrong answer||\n   **************\n"<<endl;}
                    }
                    else{
                  cout<<endl;   cout<<"  **************\n ||wrong answer||\n   **************\n"<<endl;}
                    cout<<endl;
                     cout<<"Question no.3"<<endl;
                     cout<<endl;
                cout<<"How many Hadiths are collected in Imam Bukhari's Sahih Bukhari?"<<endl;
                cout<<endl;
                cout<<"a-9082"<<endl;
                cout<<"b-8600"<<endl;
                cout<<"c-9300"<<endl;
                cout<<"d-1140"<<endl;
                cout<<endl;
                cout<<"Enter your answer = ";
                cin>>answer;
                if(answer=='a'||answer=='A')
                {
                	cout<<endl;
					cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
					cout<<endl;
                    score3=score3+1;
                    cout<<"   \t\t\t\t*******************\n \t\t\t\t||Third Quiz Completed||\n   \t\t\t\t*******************\n"<<endl;
                      cout<<endl;
                 cout<<"\n\n\t\t\t\t******** For Extra 5 Marks Answer Added Question After Quiz********\t\t\n\n"<<endl;
                 Question q;
     cout<<"\t\t||************************************************************||\n\n\t\tFor Password encrypt the word GAME using caesar cipher method\n\n\t\t||************************************************************||\n\n\t\t"<<endl;
    cout<<"To Access View Question And For 5 Extra Marks \n\n";
    cout<<"Enter Password :";
    password1=hidepassword();
    string c_op=correctoption3;
if(password1=="JDPH")
{
    system("cls");
    ifstream file("q.question3.txt");
    string line;
    while(getline(file,line)){
        cout<<line<<endl;
    }
    if(!attemp3){
    cout<<"Enter correct option As(A/B/C/D):";
     cin.ignore();
    getline(cin,ans);
attemp3=true;
     if(ans==c_op)
    {
        cout<<endl;cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
				  	cout<<endl;
                    score4=score4+5;
                    cout<<"Woww... You Earn 5 Extra Marks"<<endl;
    }
    else{
                  cout<<endl;   cout<<"  **************\n ||wrong answer||\n   **************\n"<<endl;}
    }
else 
    {
        cout<<"Question is Attempted First Exit Game And add New Question"<<endl;
    }
   
                    cout<<endl;
}
     else 
    {
        cout<<"Wrong Password.Try Again"<<endl;
    }
                }
                else if(answer!='a'&&answer!='b'&&answer!='c'&&answer!='d'&&answer!='A'&&answer!='B'&&answer!='C'&&answer!='D')
                {
                    cout<<"invalid character.Please Enter answer from above option"<<endl;
                    cout<<endl;
                     cout<<"Try Again."<<endl;
                     cout<<endl;
                      cout<<"How many Hadiths are collected in Imam Bukhari's Sahih Bukhari?"<<endl;
                      cout<<endl;
                cout<<"a-9082"<<endl;
                cout<<"b-8600"<<endl;
                cout<<"c-9300"<<endl;
                cout<<"d-1140"<<endl;
                cout<<endl;
                cout<<"Enter your answer = ";
                cin>>answer;
                  if(answer=='a'||answer=='A')
                  {
				  	 cout<<endl;cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
				  	cout<<endl;
                    score3=score3+1;
                   cout<<endl;cout<<"   \t\t\t\t*******************\n \t\t\t\t||Third Quiz Completed||\n   \t\t\t\t*******************\n"<<endl;
                 cout<<"\n\n\t\t\t\t******** For Extra 5 Marks Answer Added Question After Quiz********\t\t\n\n"<<endl;
                 Question q;
     cout<<"\t\t||************************************************************||\n\n\t\tFor Password encrypt the word GAME using caesar cipher method\n\n\t\t||************************************************************||\n\n\t\t"<<endl;
    cout<<"To Access View Question And For 5 Extra Marks \n\n";
    cout<<"Enter Password :";
    password1=hidepassword();
    string c_op=correctoption3;
if(password1=="JDPH")
{
    system("cls");
    ifstream file("q.question3.txt");
    string line;
    while(getline(file,line)){
        cout<<line<<endl;
       
    }
    if(!attemp3){
     cout<<"Enter correct option As(A/B/C/D):";
     cin.ignore();
    getline(cin,ans);
    attemp3=true;
    if(ans==c_op)
    {
        cout<<endl;cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
				  	cout<<endl;
                    score4=score4+5;
                    cout<<"Woww... You Earn 5 Extra Marks"<<endl;
    }
    else{
                  cout<<endl;   cout<<"  **************\n ||wrong answer||\n   **************\n"<<endl;}
                   
    }
    else
    {
        cout<<"Question is attemted First Exit Game and Add New Question"<<endl;
    }
    cout<<endl;
}
    else 
    {
        cout<<"Wrong Password.Try Again"<<endl;
    }
                }
                else
                {
				cout<<endl;
                    cout<<"  **************\n ||wrong answer||\n   **************\n"<<endl;
                    cout<<endl;
                    cout<<endl;cout<<"   \t\t\t\t*******************\n \t\t\t\t|| Third Quiz Completed||\n   \t\t\t\t*******************\n"<<endl;
                 cout<<"\n\n\t\t\t\t******** For Extra 5 Marks Answer Added Question After Quiz********\t\t\n\n"<<endl;
                }
                }
                else{
                  cout<<endl;   cout<<"  **************\n ||wrong answer||\n   **************\n"<<endl;
                  cout<<endl;cout<<"   \t\t\t\t*******************\n \t\t\t\t||Third Quiz Completed||\n   \t\t\t\t*******************\n"<<endl;
                 cout<<"\n\n\t\t\t\t******** For Extra 5 Marks Answer Added Question After Quiz********\t\t\n\n"<<endl;
                 }
            }
            else if(choice=='4')
            {
                system("cls");
                menu();
                 }

}
/*void view_question(){
    Question q;
     cout<<"\t\t||************************************************************||\n\n\t\tFor Password encrypt the word GAME using caesar cipher method\n\n\t\t||************************************************************||\n\n\t\t"<<endl;
    cout<<"To Access View Question And For 5 Extra Marks \n\n";
    cout<<"Enter Password :";
    password1=hidepassword();
    string c_op=correctoption;
if(password1=="JDPH")
{
    system("cls");
    ifstream file("question.txt");
    string line;
    while(getline(file,line)){
        cout<<line<<endl;
    }
     cout<<"Enter correct option As(A/B/C/D):";
     cin.ignore();
    getline(cin,ans);
    if(ans==c_op)
    {
        cout<<endl;cout<<"   **************\n ||correct answer||\n   **************\n"<<endl;
				  	cout<<endl;
                    score4=score4+5;
                    cout<<"Woww... You Earn 5 Extra Marks"<<endl;
    }
    else{
                  cout<<endl;   cout<<"  **************\n ||wrong answer||\n   **************\n"<<endl;}
                    cout<<endl;
}
}*/
void sc_ore(){
    score=score1+score2+score3+score4;
    if(score==3)
    {

        cout<<endl;
        cout<<"\t\t\t****************************\t\t\t"<<endl;cout<<endl;
        cout<<"\t\t\t****** Score Board *********\t\t\t"<<endl;cout<<endl;
        cout<<"\t\t\t****************************\t\t\t"<<endl;
             cout<<endl;
             cout<<"Your COMPUTER subject score ="<<score1<<endl<<endl;
             cout<<"Your MATH subject score ="<<score2<<endl<<endl;
             cout<<"Your KNOWLEDGE subject score ="<<score3<<endl<<endl;
        cout<<"   *******\n ||Winner||\n   *******\n"<<endl;
        cout<<"your final score = "<<score;
        cout<<endl; cout<<endl;
    }
    else if(score>3){
            cout<<endl;
         cout<<"\t\t\t****************************\t\t\t"<<endl;cout<<endl;
         cout<<"\t\t\t****** Score Board *********\t\t\t"<<endl;cout<<endl;
         cout<<"\t\t\t****************************\t\t\t"<<endl;
             cout<<endl;
             cout<<"Your COMPUTER subject score ="<<score1<<endl<<endl;
             cout<<"Your MATH subject score ="<<score2<<endl<<endl;
             cout<<"Your KNOWLEDGE subject score ="<<score3<<endl<<endl;
        cout<<"   \t\t\t\t  *******\n \t\t\t\t||Winner||\n   \t\t\t\t  *******\n"<<endl;
        cout<<"   *********\n ||High Score||\n   *********\n\n"<<endl;
        cout<<"your final score = "<<score;
        cout<<endl; cout<<endl;
    }
    else if(score<3)
    {
        cout<<endl;
         cout<<"\t\t\t****************************\t\t\t"<<endl;cout<<endl;
            cout<<"\t\t\t****** Score Board ******\t\t\t"<<endl;cout<<endl;
            cout<<"\t\t\t****************************\t\t\t"<<endl;
             cout<<endl;
              cout<<"Your COMPUTER subject score ="<<score1<<endl<<endl;
             cout<<"Your MATH subject score ="<<score2<<endl<<endl;
             cout<<"Your KNOWLEDGE subject score ="<<score3<<endl<<endl;
        cout<<"Your final score ="<<score<<endl;
        cout<<endl;
    }
    else if(score==0){
        cout<<"   ******\n ||Score||\n   ******\n"<<endl;
        cout<<"No Score is Counted Yet\n"<<endl; cout<<endl;
    }
}
void exit(){
    cout<<"  ***********\n ||Exit Game||\n  **********\n";
}
int main(){
    reg_user();
    log_in();
    do
    {
        menu();
    if(choice=='1')
    {
    system("cls");
view_reg();
    }
else if(choice=='2')
{
    system("cls");
add_question();
}
else if(choice=='3')
{
    system("cls");
    start_quiz();
}
else if(choice=='4')
{
    system("cls");
sc_ore();
}
else if(choice=='5')
{
    system("cls");
exit();
}
else if(choice!='1'&&choice!='2'&&choice!='3'&&choice!='4'&&choice!='5')
{
    cout<<endl;
    cout<<"invalid choice"<<endl;
}
}while(choice!='5');
}


