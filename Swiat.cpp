#include "Swiat.h"
#include "Owca.h"
#include "Wilk.h"
#include "Zolw.h"
#include "Antylopa.h"
#include "Lis.h"
#include "Czlowiek.h"
#include "Trawa.h"
#include "Mlecz.h"
#include "Guarana.h"
#include "Jagody.h"
#include "Barszcz.h"
#include <iostream>
#include <fstream>
using namespace std;
Swiat::Swiat(int x, int y) : x(x), y(y) {
	this->czlek = nullptr;
}
Organizm* Swiat::getCzlowiek() {
	return czlek;
}
int Swiat::GetCzyZyje() const {
	return czyZyje;
}
int Swiat::GetX() const {
	return x;
}
int Swiat::GetStan() const {
	return stanB;
}
void Swiat::setStan(int stan) {
	this->stanB=stan;
}
int Swiat::GetLicznik() const {
	return licznik;
}
void Swiat::setLicznik(int licznik) {
	this->licznik = licznik;
}
void Swiat::startP() {
	if (GetStan() == 1) {
		setStan(2);
	}
}
void Swiat::SetX(int x) {
	this->x = x;
}
int Swiat::GetY() const {
	return y;
}
void Swiat::SetY(int y) {
	this->y = y;
}
void Swiat::kolejnosc(){
	for (int i = 0; i < Organizmy.size(); i++) {
		for (int j = i+1; j < Organizmy.size(); j++) {
			Organizm* tmp=Organizmy[i];
			if (Organizmy[j]->GetSila() > Organizmy[i]->GetSila()) {
				Organizmy[i] = Organizmy[j];
				Organizmy[j] = tmp;
			}
		}
	}
}
void Swiat::wykonajTure(){
	kolejnosc();
	linia = 0;
	for (int i = 0; i < Organizmy.size(); i++) {
		//cout << "akcja" << endl;
		Organizmy[i]->akcja();
	}
	rysujSwiat();
	gotoxy(x+10, 5);
	cout << "menu";
	if (czyZyje == 1) {
		gotoxy(x + 10, 6);
		cout << "w,s,a,d -> gora,dol,lewo,prawo";
		gotoxy(x + 10, 7);
		cout << "r -> tarcza alzura, cd: " << to_string(GetLicznik()) << " stan " << to_string(GetStan());
	}
	gotoxy(x + 10, 8);
	cout << "z -> zapis";
	gotoxy(x + 10, 9);
	cout << "q -> wczytanie";
	gotoxy(x + 10, 10);
	cout << "x -> wyjscie";
	if (GetStan() == 2) {
		setLicznik(GetLicznik() - 1);
		if (GetLicznik() == 0) setStan(0);
	}
	if (GetStan() == 0) {
		setLicznik(GetLicznik() + 1);
		if (GetLicznik() == 5) setStan(1);
	}
}
void Swiat::rysujSwiat(){
	for (int i = 0; i < Organizmy.size(); i++) {
		Organizmy[i]->rysowanie();
	}
}
int Swiat::sprLok(int x,int y){
	//cout << "spr lok" << endl;
	if (x<=0 || y<=0 || x>=this->x || y>=this->y) {
		return 1;
	}
	for (int i = 0; i < Organizmy.size(); i++) {
		if (Organizmy[i]->GetY() == y && Organizmy[i]->GetX() == x) {
			return 2;
		}
	}
	return 0;
}
Organizm* Swiat::getOrg(int x, int y) {
	for (int i = 0; i < Organizmy.size(); i++) {
		if (Organizmy[i]->GetY() == y && Organizmy[i]->GetX() == x) {
			return Organizmy[i];
		}
	}
}
void Swiat::zabijOrganizm(Organizm* org) {
	int i=0;
	for (i = 0; i < Organizmy.size(); i++) {
		if (Organizmy[i]->GetY() == org->GetY() && Organizmy[i]->GetX() == org->GetX()) {
			Organizmy.erase(Organizmy.begin() + i);
			break;
		}
	}
	if (org->gatunek() == "czlowiek")czyZyje = 0;
	delete org;
}
void Swiat::msg(string slo) {
	gotoxy(1, y +1+ linia);
	cout << slo;
	linia += 1;
}
void Swiat::basic() {
	Organizmy.push_back(new Czlowiek(1, 1, this));
	czlek = Organizmy[0];
	
	Organizmy.push_back(new Owca(5, 3, this));
	Organizmy.push_back(new Wilk(3, 4, this));
	
	Organizmy.push_back(new Owca(4, 5, this));
	Organizmy.push_back(new Owca(7, 4, this));
	Organizmy.push_back(new Wilk(7, 5, this));
	Organizmy.push_back(new Lis(6, 5, this));
	Organizmy.push_back(new Antylopa(9, 1, this));
	Organizmy.push_back(new Zolw(9, 5, this));
	Organizmy.push_back(new Trawa(9, 9, this));
	
	Organizmy.push_back(new Antylopa(11, 11, this));
	Organizmy.push_back(new Barszcz(12, 12, this));
	Organizmy.push_back(new Guarana(13, 13, this));
	Organizmy.push_back(new Jagody(14, 14, this));
	//Organizmy.push_back(new Lis(15, 15, this));
	//Organizmy.push_back(new Mlecz(16, 16, this));
	//Organizmy.push_back(new Owca(17, 17, this));
	//Organizmy.push_back(new Trawa(18, 18, this));
	//Organizmy.push_back(new Wilk(19, 19, this));
	//Organizmy.push_back(new Zolw(10, 10, this));
	
	
	//zapisP();
	//for (int i = 1; i < 3; i++) {
	//	Organizmy.push_back(new Wilk(i, 7, this));
	//}
	//for (int i = 1; i < 3; i++) {
	//	Organizmy.push_back(new Owca(i, 3, this));
	//}
}
void Swiat::dodajOrganizm(Organizm* org) {
	Organizmy.push_back(org);
}
void Swiat::zapisP() {
	ofstream plik("gra.txt");
	for (int i = 0; i < Organizmy.size(); i++) {
		plik<<Organizmy[i]->gatunek()<<endl<< Organizmy[i]->GetX() << endl<<Organizmy[i]->GetY() << endl<< Organizmy[i]->GetSila()<<endl;
	}
	plik.close();
}
void Swiat::wczytP() {
	clrscr();
	//for (int i = 0; i < Organizmy.size(); i++) {
	//	zabijOrganizm(Organizmy[0]);
	//}
	Organizmy.clear();
	ifstream plik("gra.txt");
		string org,pob;
		int xi, yi,licz=0,sil;
		while (getline(plik,pob)) {
			licz++;
			if (licz == 1)org = pob;
			if (licz == 2)xi = stoi(pob);
			if (licz == 3) yi = stoi(pob);
			if (licz == 4) {
				sil = stoi(pob);
				licz = 0;
				if (org[0] == 'c') {
					Organizmy.push_back(new Czlowiek(xi, yi, this));
					czlek = Organizmy.back();
				}
				if (org[0] == 'a') Organizmy.push_back(new Antylopa(xi, yi, this));
				if (org[0] == 'b') Organizmy.push_back(new Barszcz(xi, yi, this));
				if (org[0] == 'g') Organizmy.push_back(new Guarana(xi, yi, this));
				if (org[0] == 'j') Organizmy.push_back(new Jagody(xi, yi, this));
				if (org[0] == 'l') Organizmy.push_back(new Lis(xi, yi, this));
				if (org[0] == 'm') Organizmy.push_back(new Mlecz(xi, yi, this));
				if (org[0] == 'o') Organizmy.push_back(new Owca(xi, yi, this));
				if (org[0] == 't') Organizmy.push_back(new Trawa(xi, yi, this));
				if (org[0] == 'w') Organizmy.push_back(new Wilk(xi, yi, this));
				if (org[0] == 'z') Organizmy.push_back(new Zolw(xi, yi, this));
				Organizmy.back()->SetSila(sil);
			}
		}
	plik.close();
}
Swiat::~Swiat() {
	for (int i = 0; i < Organizmy.size(); i++) {
		delete Organizmy[i];
		Organizmy.erase(Organizmy.begin());
	}
}