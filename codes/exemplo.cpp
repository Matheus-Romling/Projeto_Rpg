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

		Personagem() {

			prio = 1 + log2(agi)/2 + log2(vit)/8 + log(dex)/8;

		}

	public:
		
};