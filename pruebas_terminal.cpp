#include <iostream>
#include <windows.h>
#include <conio.h>
using namespace std;
void vv(short int x, short int y){
	HANDLE han = GetStdHandle(STD_OUTPUT_HANDLE);
	COORD cc = {x,y};
	SetConsoleCursorPosition(han,cc);
}

int main(int argc, char *argv[]) {
	short int x=25,y=25;
	char t;
	while (true){
		vv(x,y);
		cout<<"*";
		t = getch();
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
	}
	return 0;
}

