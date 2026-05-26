#include <iostream>
#include <Windows.h>
#include <cstdlib>
#include <ctime>
#include <conio.h>
using namespace std;

void t(int segundos){
	clock_t in=clock();
	while ((clock()-in)/ CLOCKS_PER_SEC< segundos);
}
int main(int argc, char *argv[]) {
	char tecla;
	while (true){
		tecla= getch();
		if (tecla=='j'){
			srand(time(0));
			short int al = rand()% 50;
			short int ale = rand()%50;
			HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
			COORD coord = {al,ale};
			SetConsoleCursorPosition(hConsole, coord);
			std::cout <<":D"<<endl; 
			t(5);
		}
	}	
	return 0;
}

