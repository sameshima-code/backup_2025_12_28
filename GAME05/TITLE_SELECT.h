#pragma once
#include "GAME05.h"
namespace GAME05 {
	class TITLE {

	};
	class SELECT {
		int select_return = 0;
	public:
		void SELECT_DRAW(int num);
		int SELECT_CHARA();
		void SELECT_WEAPON(int num);
		int SELECT_SELECT_CHARA();
		void GET_SELECT_NUM(int num);
		int OUT_SELECT_NUM();
		bool Go_to_PLAY();
	};
}