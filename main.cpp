#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <vector>
#include "Swiat.h"
#include "Wilk.h"
#include "Owca.h"
#include "Zolw.h"
#include "Antylopa.h"
#include "Lis.h"
#include "Czlowiek.h"
using namespace std;
void ustawienia() {
	Conio2_Init();
	_setcursortype(_NOCURSOR);
	clrscr();
	textbackground(0);
	textcolor(WHITE);
}
int main() {
	cout << "podaj wielkosc planszy x, y" << endl;
	int x, y;
	//cin >> x;
	//cin >> y;
	Swiat* s = new Swiat(20,20);
	ustawienia();
	s->basic();
	int zn = 0;
	do {
		clrscr();
		s->wykonajTure();
		zn = getch();
		if (s->GetCzyZyje() == 1) {
			if (zn == 'w')s->getCzlowiek()->ruch(0, -1);
			if (zn == 's')s->getCzlowiek()->ruch(0, 1);
			if (zn == 'a')s->getCzlowiek()->ruch(-1, 0);
			if (zn == 'd')s->getCzlowiek()->ruch(1, 0);
			if (zn=='r')s->startP();
		}
		if (zn == 'z')s->zapisP();
		if (zn == 'q')s->wczytP();
	} while (zn != 'x');
	delete s;
	zn = getch();
	return 0;
}