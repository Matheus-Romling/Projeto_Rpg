#include <iostream>
#include <vector>
#include <cmath>
#include <string>
using namespace std;

/* == RACES ==
 *
 * 1: Human
 * 2: Elf
 * 3: Dwarf
 * 4: Orc
 * 5: Vampire
 * 6: Demon
 * 7: Angel
 * 8: Spirit
 */

/* == DAMAGE TYPES ==
 *
 * 1: Physical
 * 2: Magical
 * 3: Fire
 * 4: Ice
 * 5: Lightning
 * 6: Poison
 * 7: Light
 * 8: Dark
*/

class Damage {

	private:

		int value;
		short type;

	public:

		Damage(int value, short type){
			this->value = value;
			this->type = type;
		}

		void setValue(int value){
			this->value = value;
		}
		void setType(short type){
			this->type = type;
		}

};

class Personagem {

	private:

		// == INFORMACOES PERSONAGEM ==

		string name;
		int level;
		short race;

		void setName(string name){
			this->name = name;
		}
		void setLevel(int level){
			if(level < 1) level = 1;
			else if(level > 100) level = 100;
			this->level = level;
		}
		void setRace(short race){
			this->race = race;
		}
		void raceModifier(short race){
			switch(race){
				case 1: 
				break;
				case 2:
					vit = vit * 0.85;
					maxMp = maxMp * 1.20;
					break;
				case 3:
					vit = vit * 1.10;
					def = def * 1.10;
					agi = agi * 0.70;
					break;
				case 4:
					str = str * 1.20;
					vit = vit * 1.20;
					maxMp = maxMp * 0.50;
					break;
				case 5:
					// esperar adicionar mais classes
					break;
				case 6: 
					// esperar adicionar mais classes
					break;
				case 7:
					// esperar adicionar mais classes
					break;
				case 8:
					// esperar adicionar mais classes
					break;
				default:
					cout << "Invalid race" << endl;
			}
		}

		// == ATIVOS ==
		
		int maxHp;
		int hp;
		int maxMp;
		int mp;

		void setMaxHp(int maxHp){
			this->maxHp = maxHp;
		}
		void setMaxMp(int maxMp){
			this->maxMp = maxMp;
		}
		void setHp(int hp){
			if(hp > this->maxHp) hp = this->maxHp;
			else if(hp < 0) hp = 0;
			this->hp = hp;
		}
		void setMp(int mp){
			if(mp > this->maxMp) mp = this->maxMp;
			else if(mp < 0) mp = 0;
			this->mp = mp;
		}

		// == STATUS ==

		// 3x o level do personagem como total
		
		// Equipamento
		
		int dmg;
		int def;

		// Atributos

		int str;
		int dex;
		int intel;
		int vit;
		int agi;
		int luck;

		void setDmg(int dmg){
			this->dmg = dmg;
		}
		void setDef(int def){
			this->def = def;
		}
		void setStr(int str){
			this->str = str;
		}
		void setDex(int dex){
			this->dex = dex;
		}
		void setIntel(int intel){
			this->intel = intel;
		}
		void setVit(int vit){
			this->vit = vit;
		}
		void setAgi(int agi){
			this->agi = agi;
		}
		void setLuck(int luck){
			this->luck = luck;
		}

		// == RESISTANCES ==

		int physRes;
		int magicRes;

		void setPhysRes(int physRes){
			this->physRes = physRes;
		}
		void setMagicRes(int magicRes){
			this->magicRes = magicRes;
		}

		public:

		Personagem(string name, int level, short race, int maxHp, 
			int maxMp, int dmg, int def, int str, int dex, int intel, 
			int vit, int agi, int luck, int physRes, int magicRes){
				
			setName(name);
			setLevel(level);
			setRace(race);

			setMaxHp(maxHp);
			setMaxMp(maxMp);
			setHp(maxHp);
			setMp(maxMp);

			setDmg(dmg);
			setDef(def);	
			setStr(str);
			setDex(dex);
			setIntel(intel);
			setVit(vit);
			setAgi(agi);
			setLuck(luck);

			setPhysRes(physRes);
			setMagicRes(magicRes);

			raceModifier(race);
		}

		Personagem(){
			setName("Default");
			setLevel(1);
			setRace(1);

			setMaxHp(100);
			setMaxMp(100);
			setHp(maxHp);
			setMp(maxMp);

			setDmg(0);
			setDef(0);	
			setStr(0);
			setDex(0);
			setIntel(0);
			setVit(0);
			setAgi(0);
			setLuck(0);

			setPhysRes(0);
			setMagicRes(0);
		}
};


