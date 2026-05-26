#include <iostream>
#include <ctime>
#include <cstdlib>
#include <windows.h>
using namespace std;

void temp(float segundos){
	clock_t in=clock();
	while ((clock()-in)/ CLOCKS_PER_SEC< segundos);
}
void cdn(short int x,short int y){
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	COORD coord = {x,y};
	SetConsoleCursorPosition(hConsole, coord);	
}
int main(int argc, char *argv[]) {
	srand(time(0));
	for (int i=0;i<3;i++){
		short int x = rand() % 40;
		short int y = rand() % 20;
		cdn(x,y);
		cout<<"ou";
		temp(1);
		cdn(x,y);
		cout<<"  ";
	}
	short int x = rand() % 40;
	short int y = rand() % 40;
	cdn(x,y);
	cout<<"cerveza";
	cdn(x,y);
	temp(1);
	cout<<"       ";
	for (int i=0;i<3;i++){
		x = rand() % 40;
		y = rand() % 20;
		cdn(x,y);
		cout<<"ou";
		temp(1);
		cdn(x,y);
		cout<<"  ";
	}
	x = rand() % 40;
	y = rand() % 20;
	cdn(x,y);
	cout<<"que bien";
	cdn(x,y);
	temp(1);
	cout<<"        ";
	for (int i=0;i<3;i++){
		x = rand() % 40;
		y = rand() % 20;
		cdn(x,y);
		cout<<"ou";
		temp(1);
		cdn(x,y);
		cout<<"  ";
	}
	x = rand() % 40;
	y = rand() % 20;
	cdn(x,y);
	cout<<"HO";
	cdn(x,y);
	temp(0.001);
	cout<<"        ";
	x = rand() % 40;
	y = rand() % 20;
	cdn(x,y);
	cout<<"ME";
	cdn(x,y);
	temp(0.001);
	cout<<"        ";
	x = rand() % 40;
	y = rand() % 20;
	cdn(x,y);
	cout<<"RO";
	cdn(x,y);
	temp(1);
	cout<<"        ";
	return 0;
}

