#include "Roslina.h"

void Roslina::akcja() {
	if (rand() % 100 < 10) {
		int ruch = rand() % 4;
		int mx = x, my = y;
		if (ruch == 0)mx += 1;
		if (ruch == 1)mx -= 1;
		if (ruch == 2)my += 1;
		if (ruch == 3)my -= 1;
		int wyn = mojS->sprLok(mx, my);
		if (wyn == 2) {//jest inne zwierze
			if(this->gatunek()!= this->mojS->getOrg(mx, my)->gatunek())kolizja(this->mojS->getOrg(mx, my), mx, my);
		}
		else if (wyn == 0) {//jest puste
			rozmnazanie(mx, my);
		}
	}
	//chodzi
}
int Roslina::czyOdstrasza(Organizm* org) {
	return 0;
}
int Roslina::ucieczka() {
	return 0;
}
void Roslina::kolizja(Organizm* org,int mx,int my) {
		if (sila >= org->GetSila()) {
			if (org->ucieczka()) {
					if (this->mojS->sprLok(x, y + 1) == 0) {
						org->SetY(org->GetY()+1);
					}
					else if (this->mojS->sprLok(x + 1, y) == 0) {
						org->SetX(org->GetX() + 1);
					}
					else if (this->mojS->sprLok(x - 1, y) == 0) {
						org->SetX(org->GetX() -1);
					}
					else if (this->mojS->sprLok(x, y - 1) == 0) {
						org->SetY(org->GetY() - 1);
					}
					else mojS->zabijOrganizm(org);
					rozmnazanie(mx, my);
				}
			else
			{
				mojS->zabijOrganizm(org);
				rozmnazanie(mx, my);
			}
		}
	//walka
}
string Roslina::gatunek() {
	return "roslina";
}
