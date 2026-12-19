#include <iostream>
#include <vector>
#include <string>
#include <cmath>
using namespace std;

class Personagem {

	private:
		
		string nome;
		int nivel;
		int statusPoints;
		int statusTotal;

		int calcularSatatusTotal(){
			statusTotal = 0;
			for(int i=1; i<=nivel; i++){
				statusTotal += 3;
			}
			return statusTotal;
		}

		int MaxHp;
		int hp;
		int MaxMp;
		int mp;
		
		// status base:

		int str;
		int dex;
		int inte;
		int vit;
		int agi;
		int luck;

		// status calculado:
		
		float prio;

		// Setters:

		SetNome(string nome){ this->nome = nome; }
		SetMaxHp(int MaxHp){ this->MaxHp = MaxHp; }
				
	public:
		
		Personagem(string nome, float MaxHp, float MaxMp, int str, int dex, int inte, int vit, int agi, int luck){

			// informacoes basicas:
			this->nome = nome;
			this->MaxHp = MaxHp;
			this->MaxMp = MaxMp;
			hp = MaxHp;
			mp = MaxMp;

			// status:
			this->str = str;
			this->dex = dex;
			this->inte = inte;
			this->vit = vit;
			this->agi = agi;
			this->luck = luck;

			prio = 1 + log2(agi)/2 + log2(vit)/8 + log2(dex)/8 + log2(luck)/4 + log2(str)/16 + log2(inte)/16;
			if(prio > 10) prio = 10;
		}
		
		Personagem(){

			nome = "Exemplo";
			str = 0; dex = 0; inte = 0; vit = 0; agi = 0; luck = 0;
			prio = 1 + log2(agi)/2 + log2(vit)/8 + log(dex)/8;
		}

};
