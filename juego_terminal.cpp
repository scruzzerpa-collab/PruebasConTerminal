#include <iostream>
#include <windows.h>
#include <conio.h>
#include <ctime>
using namespace std;

void jose(short int x, short int y){
	HANDLE han = GetStdHandle(STD_OUTPUT_HANDLE);
	COORD cc = {x,y};
	SetConsoleCursorPosition(han,cc);
	SetConsoleTextAttribute(han,FOREGROUND_GREEN);
}
	
void juan (bool mile){
	HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
	CONSOLE_CURSOR_INFO cci;
	cci.dwSize = 1;
	cci.bVisible = mile;
	SetConsoleCursorInfo(h,&cci);
}
	
	
	
int main(int argc, char *argv[]) {
	bool mile;
	mile=false;
	srand(time(0));
	juan(mile);
	char t;
	short int x,y;
	int aux,x2,y2;
	aux=0;
	x=25;
	y=25;
	x2 = rand()%50;
	y2 = rand()%50;
	while (aux!=5){
		jose(x2,y2);
		cout<<"*";
		jose(x,y);
		cout<<aux;
		t=getch();
		jose(x,y);
		cout<<"     "<<endl;
		if (x>0 & y>0){
			if (t=='w'){
				y--;
			}
			if (t=='s'){
				y++;
			}
			if (t=='a'){
				x--;
			}
			if (t=='d'){
				x++;
			}
		}
		else{
			if (x==0){
				if (t=='w'){
					y--;
				}
				if (t=='s'){
					y++;
				}
				if (t=='d'){
					x++;
				}
			}
			if (y==0){
				if (t=='a'){
					x--;
				}
				if (t=='d'){
					x++;
				}
				if (t=='s'){
					y++;
				}
			}
			
		}
		if (x==x2 & y==y2){
			x2 = rand()%50;
			y2 = rand()%50;
			aux++;
		}
	}
	system("cls");
	jose(20,50);
	cout<<"ganaste :D"<<endl<<endl<<endl<<endl<<endl;
	system("pause");
	return 0;
}
