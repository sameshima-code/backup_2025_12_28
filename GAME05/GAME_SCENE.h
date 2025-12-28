#pragma once
#include "GAME05.h"
namespace GAME05 {
	class GAME_SCENE {
	public:
		const enum scene {
			INIT, TITLE,OPTION,SELECT,PLAY
		};
		int game_state = 0;
	};

}