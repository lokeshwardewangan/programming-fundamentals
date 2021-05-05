#include<stdio.h>
#include<conio.h>
#include<string.h>
#include<direct.h>
#include<ctype.h>
#include<stdlib.h>
#include<windows.h>
#include<graphics.h>

void dataentry(void);
void selectAdminOption(void);
void getdate(int option);
int showAdminMenu;

void main()
{
int cancelOption,selectOption , timeOption, entryOption, exitOption;
char choice[1];
textcolor(YELLOW);
cancelOption = 0;

/*Show the main menu for the application */
while(cancelOption == 0)
{
clrscr();
gotoxy(30,7);
printf("Please select action - ");
gotoxy(30,10);
printf("Daily Time record [1]");
gotoxy(30,11);
gotoxy(30,12);
printf("Close [3]");
gotoxy(30,15);
printf("Please enter your choice (1/2/3): ");
scanf("%s",&choice);
timeOption = strcmp(choice, "1");
entryOption = strcmp(choice ,"2");
exitOption = strcmp(choice, "3");
if (timeOption == 0)
{
clrscr();
gotoxy(23,6);
printf("DAILY EMPLOYEE TIME RECORDING SYSTEM");
gotoxy(16,24);
printf("input Any other key to return to Previous screen");
gotoxy(31,9);
printf("[1] Employee log in ");
gotoxy(31,10);
printf("[2] Employee logout ");
gotoxy(28,12);
printf("Please Enter Your option:");
scanf("%s",&selectOption);

if (strcmp(selectOption,"1")==0 )
{
getdate(5);
}

if(strcmp(selectOption, "2")==0)
{
getdate(6);
cancelOption = 0;
}

if (entryOption == 0)
{
dataentry();
cancelOption = 0;
}

if (exitOption == 0)
{
cancelOption = 1;
}

if (!(timeOption == 0 || entryOption == 0 || exitOption ==0))
{
gotoxy(10,17);
printf("You have enterd an invalid Option , Please choose Either 1 2 or 3. ");
getch();
cancelOption = 0;
}
}
clrscr();
gotoxy(23,13);
printf("The Application will close now. Thanks ");
getch();
}

void dataentry(void)
{
char adminName[10],passwd[5],buffer[1];
char tempo[6],sel[1];
int validUserNameOption,validUserpwdOption, returnOption, UserName, inc, tmp;
char plus;
clrscr();
validUserNameOption = 0;
validUserpwdOption = 0;
}
while(validUserpwdOption == 0)
{
clrscr();
while(validUserNameOption == 0)
{
clrscr();
gotoxy(20,5);
printf("IT SOFTWARE DATA ENTRY SYSTEM - ADMIN INTERFACE");
gotoxy(20,24);
printf("info: Type retutn to go back to the main screen");
gotoxy(28,10);
printf("ENter Administrater Name ");
scanf("%s",&adminName);
returnOption = strcmp(adminName,"return");
UserName = strcmp(adminName,"admin");

if(returnOption == 0)
{
goto stream;
}

if(!(UserName ==0 || returnOption ==0))
{
gotoxy(32,11);
printf("Administrator Name 1st invalid.");
getch();
validUserNameOption = 0;
}

else
validUserNameOption =1;
}
gotoxy(30,11);
printf("Enter password :");
inc = 0;
while(inc<5)
{
passwd[inc] = getch();
inc = inc + 1;
printf("* ");
}
inc = 0;

while(inc<5)
{
tempo[inc] = passwd[inc];
inc = inc + 1;
}

while(getch()!=13);

if(!strcmp(tempo, "admin12"))
{
gotoxy(28,13);
printf("You have Enterd a wrong Password. Please Try Again.");
getch();
validUserpwdOption = 0;
validUserNameOption = 0;
}
else
{
clrscr();
gotoxy(24,11);
textcolor(YELLOW + BLINK);
cprintf("You Have Successfully Logged in .");
gotoxy(24,17);
textcolor(YELLOW);
printf("Press Any Key to Continue.");
validUserpwdOption = 1;
validUserNameOption = 1;
getch();
showAdminMenu = 0;

while(showAdminMenu ==0)
clrscr();
gotoxy(24,4);
printf("ADMIN OPTION");
gotoxy(26,9);
printf("Add new Employee [1]");
gotoxy(26,11);
printf("Show daily Entries [2]");
gotoxy(26,13);
printf("Search Employee records [3]");
gotoxy(26,17);
printf("close   [5]");
gotoxy(24,21);
printf("please enter your choice :");
selectAdminOption();
}
}
stream:
{
}
}
void selectAdminOption(void)
{
char chc[1];
int choosenew, chooseShow, chooseSearch , chooseRemove.chooseClose;
gets(chc);
chooseNew = strcmp(chc,"1");
chooseShow = strcmp(chc,"2");
chooseSearch = strcmp(chc,"3");
chooseRemove = strcmp(chc,"4");
chooseClose = strcmp(chc, "5");
if(!(chooseNew == 0 || chooseShow == 0 || chooseSearch==0 || chooseRemove==0 || chooseClose ==0))
{
gotoxy(19,21);
textcolor(RED + BLINK);
cprintf("invalid Input");
gotoxy(34,21);
textcolor(YELLOW);
cprintf("Press any key to continue .");
}

if(chooseNew ==0)
{
clrscr();
gotoxy(25,5);
getdate(1);
}

else if (chooseShow ==0)
{
getdate(2);
}

else if (chooseSearch==0)
{
clrscr();
getdate(3);
}

else if (chooseRemove ==0)
{
getdate(4);
}

else if (chooseClose ==0)
{
showAdminMenu = 1;
}
}

void getdate(int option)
{
FILE *db, *tempdb;
char anotherEmp;
int choice;
int showMenu, posx, posy;
char checkSave, checkAddNew;
int i;
struct employee
{
char firstname[30];
char lastname[30];
char password[30];
int empid;
char loginhour;
char loginmin;
char loginsec;
char logouthour;
char logoutmin;
char logoutsec;
int yr;
char mon;
char day;
};

struct employee empDate;
char confirmPassword[30];
long int size;
char lastNameTemp[30];
firstNameTemp[30], password[30];
int searchld;
char pass[30];
char findEmployee;
char confirmDelete;
struct date today;
struct time now;
clrscr();
db = fopen("d:/empbase.DAT","rb+");
if (db==NULL)
{
db = fopen("d:/empbase.DAT","wb+");
if(db=NULL)
{
printf("The file could not be opened. \n");
exit();
}
}

printf("Application Database \n");
size = sizeof(empData);
showMenu = 0;
while(showMenu==0)
{
fflush(stdin);
choice = option;
switch(choice)
{
case 1:
fseek(db,0,SEEK_END);
anotherEmp = 'y';
while (anotherEmp =='y')
{
checkAddNew = 0;
while(checkAddNew == 0)
{
clrscr();
gotoxy(25,3);
printf("ADD A NEW EMPLOYEE");
gotoxy(13,22);
printf("Warning Password Must Contain six(6) AlphaNumeric Digits.");
gotoxy(5,8);
printf("Enter First Name:");
scanf("%s",&firstNameTemp);
gotoxy(5,10);
printf("Enter last name :");
scanf("%s",&lastNameTemp);
gotoxy(43,8);
printf("Enter Password :");
for(i=0;i<6;i++)
{
password[i]=getch();
printf("* ");
}
password[6] = '\0';
while(getch()!=13);
gotoxy(43,10);
printf("Confirm Password :");
for(i=0;i<6;i++)
{
confirmPassword[i]=getch();
printf("* ");
}
confirmPassword[6]='\0';
while(getch()!=13);

if(strcmp(password,confirmPassword))
{
gotoxy(24,12);
printf("Password do not match");
gotoxy(23,13);
printf("Press any key to continue");
getch();
}
else
{
checkAddNew = 1;
rewind(db);
empDaata.empid = 0;
while(fread(&empData, size, 1,db==1);
if(empData.empid < 2000)
empData.empid = 20400;
empData.empid = empData.empid + 1;
gotoxy(29,16);
printf("Save Employee information? (y/n):");
checkSave = getche();
if(checkSave =="y")
{
strcpy(empData.firstname,firstNameTemp);
strcpy(empData.lastname,lastNameTemp);
strcpy(empData.password,password);
empData.loginhour = 't';
empData.logouthour = 't';
empData.day = 'j';
fwrite(&empData,size,1,db);
}
gotoxy(28,16);
printf("     ");
gotoxy(28,16);
printf("Would like to add another employee ? (y/n):");
fflush(stdin);
anotherEmp = getche();
printf("\n");
}
}
}
break;

case 2:
clrscr();
gotoxy(21,2);
printf("VIEW EMPLOYEE INFORMATION");
goto(1,5);
printf("Employee ID employee name time logged in time logged out Date\n\n");
rewind(db);
posx = 3;
posy = 7;
while(fread(&empData, size , 1,db)==1
{
empData.firstname[0] = toupper(empData.firstname[0]);
empData.lastname[0] = toupper(empData.lastname[0]);
gotoxy(posx,posy);
printf("%d",empData.empid);
gotoxy(posx+10,posy);
printf("|%s, %s",empData.lastname,empData.firstname);
if(empData.loginhour == 't')
{
printf("|Not Logged In");
}
else
printf("|%d:%d:%d",empData.loginhour, empData.loginmin,empData.loginsec);

gotoxy(posx + 30,posy);
if(empData.loginhour == 't')
{
printf("|Not logged in");
}
else
printf("|%d:%d:%d",empData.loginhour, empData.loginmin,empData.loginsec);

gotoxy(posx + 49 , posy);
if(empData.logouthour == 't')
{
printf("|not logged out");
}
else
printf("|%d:%d:%d",empData.logouthour,empData.logoutmin,empData.loginsec);

if(empData.day == 'j')
{
gotoxy(posx + 69 , poxy);
printf("| no date");
}
else
{
gotoxy(posx + 73 , posy);
printf("| %d/%d/%d",empData.mon , empData.day , empData.yr);
}
posy = posy + 1;
}
getch();
printf("\n");
break;

case 3:
clrscr();
gotoxy(27,5);
printf("SEARCH EMPLOYEE INFORMATION");
gotoxy(25,9);
printf("Enter Employee if to search :");
scanf("%d",&searchId);
findEmployee = 'f';
rewind(db);
while(fread(&empData, size , 1, db)==1)
{
if(empData.empid == searchId)
{
gotoxy(33,11);
textcolor(YELLOW + BLINK);
cprintf("Employee information is Available");
textcolor(YELLOW);
gotoxy(25,13);
printf("Employee name is %s %s",empData.lastname , empData.firstname);
if(empData.loginhour == 't')
{
gotoxy(25,14)
printf("Log in time: Not logged In");
}
else
{
gotoxy(25,14);
printf("Log In time is : %d:%d:%d:",empData.loginhour, empData.loginmin, empData.loginsec);
}

if(empData.logouthour == 't')
{
gotoxy(25,15);
printf("Log out time: not logger lout");
}
else
{
gotoxy(25,15);
printf("logout time is: %d:%d:%d:",empData.logouthour,empData.logoutmin,empData.logoutsec);
}
findEmployee = 't';
getch();
}
}
if(findEmployee !='t')
{
gotoxy(30,11);
textcolor(YELLOW + BLINK);
cprintf("employee information not available. pleasse modify the search");
textcolor(YELLOW);
getch();
}
break;

case 4:
clrscr();
gotoxy(25,5);
printf("REMOVE AN EMPLOYEE");
gotoxy(25,9);
printf("Enter Employee Id to delete:");
scanf("%d",&searchId);
findEmployee = 'f';
rewind(db);
while(fread(&empData, size , 1, db)==1)
{
if(empData.empid == searchId)
{
gotoxy(33,11);
textcolor(YELLOW+BLINK);
cprintf("Employee information is Availbable");
textcolor(YELLOW);
gotoxy(25,13);
printf("Emplooyee name is:%s %s",empData.lastname, empData.firstname);
findEmployee = 't';
}
}
if(findEmployee !='t')
{
gotoxy(30,11);
textcolor(YELLOW+BLINK);
cprintf("Employee information not available , Please modify the search");
textcolor(YELLOW);
getch();
}
if(findEmployee=='t')
{
gotoxy(29,15);
printf("Do you want to Delete the Employee ?(Y/N)");
confirmDelete=='y' || confirmDelete == 'Y')
{
tempdb = fopen("d:/tempo.dat","wb+");
rewind(db);
while(fread(&empData,size,1,db)==1)
{
if(empData.empid !=searchId)
{
fseek(tempdb, 0,SEEK_END);
fwrite(&empData,size,1,tempdb);
}
}
fclose(tempdb);
fclose(db);
remove("d:/empbase.dat");
rename("d:/tempo.dat","d:/empbase.dat");
db = fopen("d:/empbase.dat","rb+");
}
}
break;

case 5:
clrscr();
gotoxy(20,4);
printf("DAILY EMPLOYEE TIME RECORDING SYSTEM");
gotoxy(20,23);
printf("Warning: please enter numeric values only");
gotoxy(23,7);
printf("Enter your Id to login: ");
scanf("%d",&searchId);
gotoxy(20,23);
printf("           ");
findEmployee = 'f':
rewind(db);
while(fread(&empData,size,1,db)==1)
{
if(empData.empid == searchId)
{
gotoxy(23,8);
printf("Enter your Password: ");
for(i=0;i<6;i++)
{
pass[i]=getch();
printf("*");
}
pass[6]='\0';
while(getch() !=13);
if(strcmp(empData.password.pass))
{
gotoxy(23,11);
textcolor(YELLOW+BLINK);
cprintf("You have supplied a wrong password: ");
textcolor(YELLOW);
findEmployee='t';
getch();
break;
}
gotoxy(23,11);
textcolor(YELLOW+BLINK);
cprintf("You have successfully logged in the system");
textcolor(YELLOW);
gotoxy(23,13);
printf("Employee name: %s %s",empData.lastname, empData.firstname);
gettime(&now);
getdate(&today);
gotoxy(23,14);
printf("Your login time: %2d:%2d:%2d",now.ti_min, now.ti_hour, now.ti_sec);
gotoxy(23,15);
printf("Your log in Date: %d/%d/%d",today.da_mon,today.da_day,today.da_year);
empData.day = today.da_day;
empData.man = today.da_mon;
empData.yr = today.da_year;
fseek(db.-size,SEEK_CUR);
empData.loginhour = now.ti_min;
empData.loginmin = now.ti_hour;
empData.loginsec = now.ti_sec;
fwrite(&empData,size,1,db);
findEmployee = 't';
getch();
}
}
if(findEmployee !='t')
gotoxy(30,11);
textcolor(YELLOW+BLINK);
cprintf("Employoee information is not available.");
textcolor(YELLOW);
getch();
}
break;

/*To logout an employee and record the logout date and time*/
case 6:
clrscr();
gotoxy(20,4);
printf("DAILY EMPLOYEE TIIME RECORDING SYSTEM");
gotoxy(20,23);
printf("Warning: Please Enter Numeric value Only:");
gotoxy(23,7);
printf("Enter Your id to Logout: ");
scanf("%d",&searchId);
gotoxy(20,23);
printf("           ");
findEmployee = 'f';
rewind(db);
while(fread(&empData,size,1,db)==1)
{
if(empData.empid == searchId)
{
gotoxy(23,8);
printf("Enter Password: ");
for(i=0;i<6;i++)
{
pass[i] = getch();
printf("*");
}
pass[6] = '\0';
while(getch !=13);
if(strcmp(empData.password,pass))
{
gotoxy(30,11);
textcolor(YELLOW+BLINK);
cprintf("You have Supplied a Wrong Password.");
textcolor(YELLOW);
findEmployee = 't';
getch();
break;
}
gotoxy(23,11);
textcolor(YELLOW+BLINK);
cprintf("You have successfully Logged Out of the System.");
textcolor(YELLOW);
gotoxy(23,13);
printf("Employee name is: %s %s",empData.lastname, empData.firstname);
// last page
gettime(&now);
getdate(&today);
gotoxy(23,14);
printf("Your Log Out Time: %2d:%2d:%2d",now.ti_min, now.ti_hour, now.ti_sec);
gotoxy(23,15);
printf("Your Log Out Date: %d/%d/%d",today.da_mon, today.da_day, today.da_year);
fseek(db,-size,SEEK_CUR);
empData.logouthour = now.ti_min;
empData.logoutmin = now.ti_hour;
empData.logoutsec = now.ti_sec;
fwrite(&empData, size, 1,db);
findEmployee = 't';
getch();
}
}
if(findEmployee !='t')
{
gotoxy(23,11);
textcolor(YELLOW+BLINK);
cprintf("Employee information is not available ");
textcolor(YELLOW);
getch();
}
break;
/*Show previos menu*/
case 9:
printf("\n");
exit();
fclose(db);
showMenu = 1;
}
}
}






















