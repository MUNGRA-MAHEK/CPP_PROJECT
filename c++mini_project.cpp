#include<iostream>
#include<string>
using namespace std;

class MovieSystem
{
private:
string movies[3]={"Dhurandhar The Revenge","The Kerala Story 2","Pushpa"};
int seats[5][5];
int price=450;
string names[10];
int bookedRow[10][10];
int bookedCol[10][10];
int seatCount[10];
int bookingCount;

public:
MovieSystem()
{
for(int i=0;i<5;i++)
{
for(int j=0;j<5;j++)
{
seats[i][j]=0;
}
}
bookingCount=0;
}

void showMovies()
{
for(int i=0;i<3;i++)
{
cout<<i+1<<"."<<movies[i]<<endl;
}
}

void showseats()
{
for(int i=0;i<5;i++)
{
for(int j=0;j<5;j++)
{
if(seats[i][j]==0)cout<<"O ";
else cout<<"X ";
}
cout<<endl;
}
}

void bookTicket()
{
if(bookingCount>=10)
{
cout<<"House Full"<<endl;
return;
}

int choice,n,row,col,total=0;
string name,time;

showMovies();
cout<<"Movie: ";
cin>>choice;

if(choice<1||choice>3)
{
cout<<"Invalid choice"<<endl;
return;
}

cout<<"Enter time: ";
cin>>time;

showseats();

cout<<"Seats: ";
cin>>n;

if(n<=0)return;

cout<<"Name: ";
cin.ignore();
getline(cin,name);

int count=0;

for(int i=0;i<n;i++)
{
cout<<"Row Col: ";
cin>>row>>col;
row--;col--;

if(row<0||row>=5||col<0||col>=5||seats[row][col]==1)
{
cout<<"Invalid"<<endl;
i--;
}
else
{
seats[row][col]=1;
bookedRow[bookingCount][count]=row;
bookedCol[bookingCount][count]=col;
count++;
total+=price;
}
}

names[bookingCount]=name;
seatCount[bookingCount]=count;
bookingCount++;

cout<<"Total: "<<total<<endl;
}

void cancelTicket()
{
string name;
cout<<"Name: ";
cin.ignore();
getline(cin,name);

for(int i=0;i<bookingCount;i++)
{
if(names[i]==name)
{
for(int j=0;j<seatCount[i];j++)
{
int r=bookedRow[i][j];
int c=bookedCol[i][j];
seats[r][c]=0;
}
cout<<"Cancelled"<<endl;
return;
}
}

cout<<"Not found"<<endl;
}
};

int main()
{
MovieSystem m;
int ch;

do
{
cout<<"\n1.View shows\n2.Book ticket\n3.Cancel ticket\n4.Exit\n";
cin>>ch;

switch(ch)
{
case 1:m.showMovies();break;
case 2:m.bookTicket();break;
case 3:m.cancelTicket();break;
}
}
while(ch!=4);

return 0;
}