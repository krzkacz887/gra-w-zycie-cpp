#include "Organizm.h"

int Organizm::GetX() const {
	return x;
}
int Organizm::GetY() const {
	return y;
}
int Organizm::GetSila() const {
	return sila;
}
int Organizm::GetIni() const {	return ini;}
void Organizm::SetSila(int sila) {
	this->sila = sila;
}
void Organizm::SetX(int x) {
	this->x = x;
}
void Organizm::SetY(int y) {
	this->y = y;
}
void Organizm::ruch(int x, int y){}
lokacje Organizm::znajdzMnoz(int x, int y, int mx, int my) {
	int xk = -1, yk = -1;
	int i = 0;
	int zm = rand() % 4;
	int xy[4][2] = { {-1,0},{1,0},{0,-1},{0,1} };
	while (i<4){
		if (mojS->sprLok(x + xy[zm][0], y + xy[zm][1]) == 0) {
			xk = x + xy[zm][0];
			yk = y + xy[zm][1];
		}
		i++;
		zm = (zm + i) % 4;
	}
	lokacje wyn = { xk,yk };
	return wyn;
}
Organizm::~Organizm() {
	this->mojS->msg("zabito organizm na polu "+to_string(x)+", "+to_string(y));
}
