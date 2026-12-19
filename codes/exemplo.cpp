#include <iostream>
#include <vector>
#include <string>
#include <cmath>
using namespace std;

class Personagem {

	private:
		
		string nome;
		
		// status base:

		int str;
		int dex;
		int inte;
		int vit;
		int agi;
		int luck;

		// status calculado:
		
		float prio;

	public:
		
		Personagem(string nome, int str, int dex, int inte, int vit, int agi, int luck){

			this->nome = nome;
			this->str = str;
			this->dex = dex;
			this->inte = inte;
			this->vit = vit;
			this->agi = agi;
			this->luck = luck;

			prio = 1 + log2(agi)/2 + log2(vit)/8 + log(dex)/8;
		}
		
		Personagem(){

			nome = "Exemplo";
			str = 0; dex = 0; inte = 0; vit = 0; agi = 0; luck = 0;
			prio = 1 + log2(agi)/2 + log2(vit)/8 + log(dex)/8;
		}
};
